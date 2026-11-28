/*
 * XREFs of RssRundown @ 0x1C02542D0
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00D37E0 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C016FA70 (McTemplateK0qqq.c)
 *     McTemplateK0qqqhxxqqbr7 @ 0x1C01B8664 (McTemplateK0qqqhxxqqbr7.c)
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
  unsigned __int8 v11; // al
  char *v12; // rcx
  __int64 v13; // rdx
  char v14; // al
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // r9d
  char Arg1; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+30h] [rbp-68h]
  char v20; // [rsp+40h] [rbp-58h]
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
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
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
      v11 = *((_BYTE *)v5 + 162);
      if ( v11 )
      {
        v12 = (char *)(v5 + 3);
        v13 = v11;
        do
        {
          v14 = *v12++;
          v6 |= 1LL << v14;
          --v13;
        }
        while ( v13 );
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
      {
        v15 = *((unsigned __int16 *)v5 + 60);
        v16 = *((unsigned __int8 *)v5 + 161);
        v17 = *((_DWORD *)v5 + 31);
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = &unk_1C02023A4;
        v20 = v5[13];
        v19 = *((_WORD *)v5 + 79);
        Arg1 = *((_DWORD *)v5 + 35);
        *(_DWORD *)Activity.Data4 = v17;
        McTemplateK0qqqhxxqqbr7(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          v16,
          &Activity,
          v17,
          Arg1,
          v16,
          v19,
          v6,
          v20,
          v10,
          v15,
          (__int64)(v5 + 21));
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v5 + 2, v9);
    }
    KeReleaseMutex(&RssBindingListMutex, 0);
  }
}
