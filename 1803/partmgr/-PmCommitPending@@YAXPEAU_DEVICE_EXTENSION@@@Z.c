/*
 * XREFs of ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0001560
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001360 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1C0006544 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00065E4 (_TlgKeywordOn.c)
 *     ?PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z @ 0x1C0009364 (-PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0009490 (PartitionReleaseRundownExclusive.c)
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 */

void __fastcall PmCommitPending(struct _DEVICE_EXTENSION *a1, ULONGLONG a2)
{
  char *v2; // r12
  char *v4; // r14
  _QWORD **v5; // rbx
  __int64 *v6; // rsi
  int v7; // r8d
  __int64 *v8; // rax
  _QWORD *v9; // rax
  const struct _TlgProvider_t *i; // rcx
  __int64 *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  KIRQL v16; // r9
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // [rsp+38h] [rbp-59h] BYREF
  int v24; // [rsp+3Ch] [rbp-55h] BYREF
  int v25; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v26[32]; // [rsp+48h] [rbp-49h] BYREF
  char *v27; // [rsp+68h] [rbp-29h]
  __int64 v28; // [rsp+70h] [rbp-21h]
  int *v29; // [rsp+78h] [rbp-19h]
  __int64 v30; // [rsp+80h] [rbp-11h]
  __int64 *v31; // [rsp+88h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp-1h]
  int *v33; // [rsp+98h] [rbp+7h]
  __int64 v34; // [rsp+A0h] [rbp+Fh]
  int *v35; // [rsp+A8h] [rbp+17h]
  __int64 v36; // [rsp+B0h] [rbp+1Fh]

  v2 = (char *)a1 + 896;
  v4 = (char *)*((_QWORD *)a1 + 112);
  if ( v4 != (char *)a1 + 896 )
  {
    do
    {
      v5 = (_QWORD **)(v4 + 184);
      if ( *v5 != v5 )
      {
        v6 = (__int64 *)(v4 + 168);
        v7 = 0;
        v8 = (__int64 *)*((_QWORD *)v4 + 21);
        if ( v8 != (__int64 *)(v4 + 168) )
        {
          do
          {
            v8 = (__int64 *)*v8;
            ++v7;
          }
          while ( v8 != v6 );
        }
        v9 = *v5;
        for ( i = 0LL; v9 != v5; i = (const struct _TlgProvider_t *)(unsigned int)((_DWORD)i + 1) )
          v9 = (_QWORD *)*v9;
        if ( v7 != (_DWORD)i )
        {
          if ( v7 )
          {
            if ( (unsigned int)dword_1C0015050 > 5 && TlgKeywordOn(i, a2) )
            {
              v28 = 16LL;
              v27 = (char *)a1 + 920;
              v24 = *((_DWORD *)a1 + 229);
              v29 = &v24;
              v31 = (__int64 *)(v4 + 72);
              v33 = &v23;
              v35 = &v25;
              v30 = 4LL;
              v32 = 16LL;
              v23 = (int)v21;
              v34 = 4LL;
              v25 = (int)v20;
              v36 = 4LL;
              TlgWrite(v20, &unk_1C0010F49, v21, v22, 7u, (EVENT_DATA_DESCRIPTOR *)v26);
            }
          }
          else if ( (unsigned int)i > 1 && (unsigned int)dword_1C0015050 > 5 && TlgKeywordOn(i, a2) )
          {
            v28 = 16LL;
            v27 = (char *)a1 + 920;
            v23 = *((_DWORD *)a1 + 229);
            v29 = &v23;
            v31 = (__int64 *)(v4 + 72);
            v33 = &v24;
            v30 = 4LL;
            v32 = 16LL;
            v24 = (int)v17;
            v34 = 4LL;
            TlgWrite(v17, &unk_1C0011803, v18, v19, 6u, (EVENT_DATA_DESCRIPTOR *)v26);
          }
        }
        if ( (*((_DWORD *)v4 - 10) & 0x10) != 0 )
          goto LABEL_21;
        v11 = (__int64 *)*v6;
        v12 = 0LL;
        if ( (__int64 *)*v6 != v6 )
          v12 = v11[3];
        v13 = *v5;
        v14 = 0LL;
        if ( *v5 != v5 )
          v14 = v13[3];
        if ( v12 != v14 )
          goto LABEL_21;
        a2 = 0LL;
        if ( v11 != v6 )
          a2 = *(_QWORD *)(*((_QWORD *)v4 + 22) + 16LL) + *(_QWORD *)(*((_QWORD *)v4 + 22) + 32LL);
        v15 = 0LL;
        if ( v13 != v5 )
          v15 = *(_QWORD *)(*((_QWORD *)v4 + 24) + 16LL) + *(_QWORD *)(*((_QWORD *)v4 + 24) + 32LL);
        if ( a2 != v15 )
        {
LABEL_21:
          KeWaitForSingleObject(v4 + 200, Executive, 0, 0, 0LL);
          KeClearEvent((PRKEVENT)v4 + 11);
          ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 32));
          KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
          PmSwapList((struct _LIST_ENTRY *)(v4 + 168), (struct _LIST_ENTRY *)(v4 + 184));
          *((_DWORD *)v4 - 10) |= 0x10u;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v16);
          PartitionReleaseRundownExclusive(v4 - 88);
        }
      }
      v4 = *(char **)v4;
    }
    while ( v4 != v2 );
  }
}
