/*
 * XREFs of RssRundown @ 0x1C02582D4
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00C4420 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 *     McTemplateK0qqqhxxqqbr7 @ 0x1C01BBDE4 (McTemplateK0qqqhxxqqbr7.c)
 */

int RssRundown()
{
  _UNKNOWN **v0; // rax
  PVOID *i; // rbx
  PVOID *v2; // rsi
  unsigned int v3; // edi
  unsigned int v4; // r9d
  _QWORD *v5; // rax
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rsi
  KIRQL v9; // al
  int v10; // ecx
  KIRQL v11; // r15
  int v12; // r8d
  unsigned __int8 v13; // al
  char *v14; // rcx
  __int64 v15; // rdx
  char v16; // al
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // r9d
  char Arg1; // [rsp+20h] [rbp-60h]
  char v22; // [rsp+30h] [rbp-50h]
  char v23; // [rsp+40h] [rbp-40h]
  GUID Activity; // [rsp+60h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h] BYREF

  v0 = &retaddr;
  if ( RssStartedModules == 31 )
  {
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    i = (PVOID *)RssBindingList;
    while ( i != &RssBindingList )
    {
      v2 = i;
      v3 = 0;
      for ( i = (PVOID *)*i; v3 < *((_DWORD *)v2 + 12); ++v3 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          *(_QWORD *)&Activity.Data1 = 0LL;
          *(_QWORD *)Activity.Data4 = 0LL;
          if ( (byte_1C020AC96 & 0x10) != 0 )
          {
            *(_DWORD *)&Activity.Data4[4] = 0;
            v4 = *((_DWORD *)v2 + 13);
            *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
            v5 = v2[7];
            *(_DWORD *)Activity.Data4 = v4;
            McTemplateK0qqq(
              (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_BINDING_RUNDOWN,
              &Activity,
              v4,
              *(_DWORD *)(v5[2 * v3 + 1] + 124LL),
              v5[2 * v3]);
          }
        }
      }
    }
    v6 = (__int64 *)RssAdapterList;
    while ( v6 != &RssAdapterList )
    {
      v7 = v6;
      v8 = 0LL;
      v6 = (__int64 *)*v6;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 2);
      v10 = *((_DWORD *)v7 + 37);
      v11 = v9;
      if ( (v10 & 2) != 0 )
        LOBYTE(v12) = -22;
      else
        v12 = ((unsigned __int8)v10 >> 2) & 1 | 0x3E8;
      v13 = *((_BYTE *)v7 + 162);
      if ( v13 )
      {
        v14 = (char *)(v7 + 3);
        v15 = v13;
        do
        {
          v16 = *v14++;
          v8 |= 1LL << v16;
          --v15;
        }
        while ( v15 );
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
      {
        *(_QWORD *)&Activity.Data1 = 0LL;
        *(_QWORD *)Activity.Data4 = 0LL;
        if ( (byte_1C020AC96 & 0x10) != 0 )
        {
          *(_DWORD *)&Activity.Data4[4] = 0;
          v17 = *((unsigned __int16 *)v7 + 60);
          v18 = *((unsigned __int8 *)v7 + 161);
          v19 = *((_DWORD *)v7 + 31);
          *(_QWORD *)&Activity.Data1 = &unk_1C02062A4;
          v23 = v7[13];
          v22 = *((_WORD *)v7 + 79);
          Arg1 = *((_DWORD *)v7 + 35);
          *(_DWORD *)Activity.Data4 = v19;
          McTemplateK0qqqhxxqqbr7(
            (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
            v18,
            &Activity,
            v19,
            Arg1,
            v18,
            v22,
            v8,
            v23,
            v12,
            v17,
            (__int64)(v7 + 21));
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v7 + 2, v11);
    }
    LODWORD(v0) = KeReleaseMutex(&RssBindingListMutex, 0);
  }
  return (int)v0;
}
