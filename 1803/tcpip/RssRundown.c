/*
 * XREFs of RssRundown @ 0x1C0235BD0
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00E86E0 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C013DAB4 (McTemplateK0qqq.c)
 *     McTemplateK0qqqhxxqqb @ 0x1C01A15D4 (McTemplateK0qqqhxxqqb.c)
 */

void RssRundown()
{
  PVOID *i; // rbx
  PVOID *v1; // rsi
  unsigned int v2; // edi
  unsigned int v3; // r9d
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rsi
  KIRQL v7; // al
  int v8; // ecx
  KIRQL v9; // r14
  int v10; // r8d
  char *v11; // rcx
  __int64 v12; // rdx
  char v13; // al
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // r9d
  char Arg1; // [rsp+20h] [rbp-78h]
  char v18; // [rsp+30h] [rbp-68h]
  char v19; // [rsp+40h] [rbp-58h]
  GUID Activity; // [rsp+60h] [rbp-38h] BYREF

  if ( RssStartedModules == 31 )
  {
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    i = (PVOID *)RssBindingList;
    while ( i != &RssBindingList )
    {
      v1 = i;
      v2 = 0;
      for ( i = (PVOID *)*i; v2 < *((_DWORD *)v1 + 12); ++v2 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
        {
          v3 = *((_DWORD *)v1 + 13);
          *(_DWORD *)&Activity.Data4[4] = 0;
          *(_DWORD *)Activity.Data4 = v3;
          *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
          McTemplateK0qqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &RSS_BINDING_RUNDOWN,
            &Activity,
            v3,
            *(_DWORD *)(*((_QWORD *)v1[7] + 2 * v2 + 1) + 124LL),
            *((_DWORD *)v1[7] + 4 * v2));
        }
      }
    }
    v4 = (__int64 *)RssAdapterList;
    while ( v4 != &RssAdapterList )
    {
      v5 = v4;
      v6 = 0LL;
      v4 = (__int64 *)*v4;
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5 + 2);
      v8 = *((_DWORD *)v5 + 37);
      v9 = v7;
      if ( (v8 & 2) != 0 )
        LOBYTE(v10) = -22;
      else
        v10 = ((unsigned __int8)v8 >> 2) & 1 | 0x3E8;
      if ( *((_BYTE *)v5 + 162) )
      {
        v11 = (char *)(v5 + 3);
        v12 = *((unsigned __int8 *)v5 + 162);
        do
        {
          v13 = *v11++;
          v6 |= 1LL << v13;
          --v12;
        }
        while ( v12 );
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
      {
        v14 = *((unsigned __int16 *)v5 + 60);
        v15 = *((unsigned __int8 *)v5 + 161);
        v16 = *((_DWORD *)v5 + 31);
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
        v19 = v5[13];
        v18 = *((_WORD *)v5 + 79);
        Arg1 = *((_DWORD *)v5 + 35);
        *(_DWORD *)Activity.Data4 = v16;
        McTemplateK0qqqhxxqqb(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          v15,
          &Activity,
          v16,
          Arg1,
          v15,
          v18,
          v6,
          v19,
          v10,
          v14,
          (__int64)(v5 + 21));
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v5 + 2, v9);
    }
    KeReleaseMutex(&RssBindingListMutex, 0);
  }
}
