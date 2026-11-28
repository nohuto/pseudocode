/*
 * XREFs of OlmUploadConnections @ 0x1C0104060
 * Callers:
 *     OlmCompleteDeactivation @ 0x1C0100BE8 (OlmCompleteDeactivation.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C0101D48 (OlmNotifyOffloadEventInterface.c)
 *     OlmProcessRscStateChange @ 0x1C01026A4 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C0103DD8 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     NeedToUploadConnection @ 0x1C01006D0 (NeedToUploadConnection.c)
 *     UpdateOffloadPriority @ 0x1C0104A90 (UpdateOffloadPriority.c)
 *     TcpInitiateUpload @ 0x1C010BD2C (TcpInitiateUpload.c)
 */

void __fastcall OlmUploadConnections(__int64 a1)
{
  int v1; // eax
  int v3; // eax
  __int64 v4; // rdx
  int v5; // r13d
  char *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  char **v9; // rdx
  int v10; // r14d
  __int64 *v11; // rsi
  __int64 v12; // rbx
  __int64 i; // r12
  __int64 v14; // rbp
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _OWORD *v20; // rcx
  __int64 v21; // rax
  char *v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  char **v25; // rcx
  char v26; // [rsp+20h] [rbp-C8h]
  int v27; // [rsp+24h] [rbp-C4h]
  _OWORD v28[2]; // [rsp+40h] [rbp-A8h] BYREF
  char v29; // [rsp+60h] [rbp-88h] BYREF
  char v30; // [rsp+68h] [rbp-80h] BYREF

  v1 = *(_DWORD *)(a1 + 308);
  if ( (v1 & 0x10) == 0 )
  {
    v3 = v1 | 0x10;
    v4 = a1 + 592;
    *(_DWORD *)(a1 + 308) = v3;
    while ( 1 )
    {
      v5 = v3 & 0xA0;
      v26 = v3 & 1;
      v27 = v3 & 2;
      v6 = &v29;
      v7 = v4;
      v8 = 2LL;
      do
      {
        v9 = *(char ***)(v7 + 8);
        if ( *v9 != (char *)v7 )
          __fastfail(3u);
        *(_QWORD *)v6 = v7;
        ++v8;
        *((_QWORD *)v6 + 1) = v9;
        *v9 = v6;
        *(_QWORD *)(v7 + 8) = v6;
        v6 += 16;
        v7 += 24LL;
      }
      while ( v8 < 7 );
      v10 = 2;
      v11 = (__int64 *)&v30;
      do
      {
        v12 = *v11;
        for ( i = a1 + 8 * (v10 + 2 * (v10 + 34LL)); *v11 != i; v12 = *v11 )
        {
          v14 = *(_QWORD *)(v12 + 48);
          _InterlockedIncrement((volatile signed __int32 *)(v14 + 104));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v14);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
          if ( *v11 == v12 )
          {
            if ( v5 )
            {
              UpdateOffloadPriority(v12);
              *(_DWORD *)(v12 + 156) = 0;
              *(_DWORD *)(v12 + 16) = 3;
LABEL_12:
              v15 = *(_QWORD *)v12;
              if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || (v16 = *(_QWORD **)(v12 + 8), *v16 != v12) )
                __fastfail(3u);
              *v16 = v15;
              *(_QWORD *)(v15 + 8) = v16;
              --*(_DWORD *)(*(_QWORD *)(v12 + 104) + 16LL);
              *(_QWORD *)(v12 + 104) = 0LL;
              ++*(_DWORD *)(a1 + 336);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
              TcpInitiateUpload((PKSPIN_LOCK)v14);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
              goto LABEL_20;
            }
            if ( !(unsigned int)NeedToUploadConnection(v12) )
              goto LABEL_12;
            v17 = a1 + 8 * (*(int *)(v12 + 96) + 2 * (*(int *)(v12 + 96) + 34LL));
            v18 = *(_QWORD *)v12;
            if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || (v19 = *(_QWORD **)(v12 + 8), *v19 != v12) )
              __fastfail(3u);
            *v19 = v18;
            *(_QWORD *)(v18 + 8) = v19;
            --*(_DWORD *)(*(_QWORD *)(v12 + 104) + 16LL);
            *(_QWORD *)(v12 + 104) = 0LL;
            v20 = &v28[*(int *)(v12 + 96)];
            v21 = *(_QWORD *)v20;
            if ( *(_OWORD **)(*(_QWORD *)v20 + 8LL) != v20 )
              __fastfail(3u);
            *(_QWORD *)v12 = v21;
            *(_QWORD *)(v12 + 8) = v20;
            *(_QWORD *)(v21 + 8) = v12;
            *(_QWORD *)v20 = v12;
            ++*(_DWORD *)(v17 + 16);
            *(_QWORD *)(v12 + 104) = v17;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v14);
LABEL_20:
          TcpDereferenceTcb(v14);
        }
        ++v10;
        v11 += 2;
      }
      while ( v10 < 7 );
      v22 = &v29;
      v23 = 2LL;
      do
      {
        v24 = *(_QWORD *)v22;
        if ( *(char **)(*(_QWORD *)v22 + 8LL) != v22 || (v25 = (char **)*((_QWORD *)v22 + 1), *v25 != v22) )
          __fastfail(3u);
        ++v23;
        *v25 = (char *)v24;
        v22 += 16;
        *(_QWORD *)(v24 + 8) = v25;
      }
      while ( v23 < 7 );
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 24));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
      if ( v5 )
        break;
      v3 = *(_DWORD *)(a1 + 308);
      if ( (v3 & 0xA0) == 0 && (!v26 || (v3 & 1) != 0) && (!v27 || (v3 & 2) != 0) )
        break;
      v4 = a1 + 592;
    }
    *(_DWORD *)(a1 + 308) &= ~0x10u;
  }
}
