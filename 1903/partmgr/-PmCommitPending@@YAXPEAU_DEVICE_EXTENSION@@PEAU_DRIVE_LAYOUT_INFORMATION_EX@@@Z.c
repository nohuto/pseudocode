/*
 * XREFs of ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0003310
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00030F0 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1C0004AC0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00055A4 (_TlgKeywordOn.c)
 *     ?PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z @ 0x1C0007C64 (-PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z.c)
 *     PartitionReleaseRundownExclusive @ 0x1C0007DA8 (PartitionReleaseRundownExclusive.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 */

void __fastcall PmCommitPending(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char *v2; // r12
  char *v3; // rbx
  __int64 *v5; // rsi
  const struct _TlgProvider_t *v6; // rcx
  __int64 *v7; // rax
  __int64 *v8; // r14
  unsigned int v9; // r8d
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // r8
  __int64 v14; // rcx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v15; // rcx
  KIRQL v16; // r9
  const struct _TlgProvider_t *v17; // rcx
  const GUID *v18; // r8
  __int64 v19; // r9
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  __int64 v22; // r9
  int v23; // [rsp+38h] [rbp-69h] BYREF
  int v24; // [rsp+3Ch] [rbp-65h] BYREF
  int v25; // [rsp+40h] [rbp-61h] BYREF
  struct _DRIVE_LAYOUT_INFORMATION_EX *v26; // [rsp+48h] [rbp-59h]
  _BYTE v27[32]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v28; // [rsp+78h] [rbp-29h]
  __int64 v29; // [rsp+80h] [rbp-21h]
  int *v30; // [rsp+88h] [rbp-19h]
  __int64 v31; // [rsp+90h] [rbp-11h]
  __int64 *v32; // [rsp+98h] [rbp-9h]
  __int64 v33; // [rsp+A0h] [rbp-1h]
  int *v34; // [rsp+A8h] [rbp+7h]
  __int64 v35; // [rsp+B0h] [rbp+Fh]
  int *v36; // [rsp+B8h] [rbp+17h]
  __int64 v37; // [rsp+C0h] [rbp+1Fh]

  v2 = (char *)a1 + 880;
  v26 = a2;
  v3 = (char *)*((_QWORD *)a1 + 110);
  if ( v3 != (char *)a1 + 880 )
  {
    do
    {
      if ( *((char **)v3 + 23) != v3 + 184 )
      {
        v5 = (__int64 *)(v3 + 168);
        v6 = 0LL;
        v7 = (__int64 *)*((_QWORD *)v3 + 21);
        if ( v7 != (__int64 *)(v3 + 168) )
        {
          do
          {
            v7 = (__int64 *)*v7;
            v6 = (const struct _TlgProvider_t *)(unsigned int)((_DWORD)v6 + 1);
          }
          while ( v7 != v5 );
        }
        v8 = (__int64 *)(v3 + 184);
        v9 = 0;
        v10 = (__int64 *)*((_QWORD *)v3 + 23);
        if ( v10 != (__int64 *)(v3 + 184) )
        {
          do
          {
            v10 = (__int64 *)*v10;
            ++v9;
          }
          while ( v10 != v8 );
        }
        if ( (_DWORD)v6 != v9 )
        {
          if ( (_DWORD)v6 )
          {
            if ( (unsigned int)dword_1C0016048 > 5 && TlgKeywordOn(v6, (ULONGLONG)a2) )
            {
              v29 = 16LL;
              v28 = v22 + 8;
              v24 = *(_DWORD *)(v22 + 4);
              v30 = &v24;
              v32 = (__int64 *)(v3 + 72);
              v34 = &v23;
              v36 = &v25;
              v31 = 4LL;
              v33 = 16LL;
              v23 = (int)v20;
              v35 = 4LL;
              v25 = (int)v21;
              v37 = 4LL;
              TlgWrite(v20, &unk_1C0011DA9, v21, (LPCGUID)v22, 7u, (EVENT_DATA_DESCRIPTOR *)v27);
            }
          }
          else if ( v9 > 1 && (unsigned int)dword_1C0016048 > 5 && TlgKeywordOn(v6, (ULONGLONG)a2) )
          {
            v29 = 16LL;
            v28 = v19 + 8;
            v23 = *(_DWORD *)(v19 + 4);
            v30 = &v23;
            v32 = (__int64 *)(v3 + 72);
            v34 = &v24;
            v31 = 4LL;
            v33 = 16LL;
            v24 = (int)v18;
            v35 = 4LL;
            TlgWrite(v17, &unk_1C0012663, v18, (LPCGUID)v19, 6u, (EVENT_DATA_DESCRIPTOR *)v27);
          }
        }
        if ( (*((_DWORD *)v3 - 26) & 0x10) != 0 )
          goto LABEL_21;
        v11 = (__int64 *)*v5;
        v12 = 0LL;
        if ( (__int64 *)*v5 != v5 )
          v12 = v11[3];
        v13 = (__int64 *)*v8;
        v14 = 0LL;
        if ( (__int64 *)*v8 != v8 )
          v14 = v13[3];
        if ( v12 != v14 )
          goto LABEL_21;
        a2 = 0LL;
        if ( v11 != v5 )
          a2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)(*(_QWORD *)(*((_QWORD *)v3 + 22) + 16LL)
                                                     + *(_QWORD *)(*((_QWORD *)v3 + 22) + 32LL));
        v15 = 0LL;
        if ( v13 != v8 )
          v15 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)(*(_QWORD *)(*((_QWORD *)v3 + 24) + 16LL)
                                                      + *(_QWORD *)(*((_QWORD *)v3 + 24) + 32LL));
        if ( a2 != v15 )
        {
LABEL_21:
          KeWaitForSingleObject(v3 + 200, Executive, 0, 0, 0LL);
          KeClearEvent((PRKEVENT)v3 + 11);
          ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 32));
          KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
          PmSwapList((struct _LIST_ENTRY *)(v3 + 168), (struct _LIST_ENTRY *)(v3 + 184));
          *((_DWORD *)v3 - 26) |= 0x10u;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v16);
          PartitionReleaseRundownExclusive(v3 - 144);
        }
      }
      v3 = *(char **)v3;
    }
    while ( v3 != v2 );
  }
}
