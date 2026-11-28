/*
 * XREFs of ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0002040
 * Callers:
 *     ?PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C0001920 (-PmAssociatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000900C (_tlgKeywordOn.c)
 *     ?PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z @ 0x1C000A560 (-PmSwapList@@YAXPEAU_LIST_ENTRY@@0@Z.c)
 *     PartitionReleaseRundownExclusive @ 0x1C000A678 (PartitionReleaseRundownExclusive.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@34@Z @ 0x1C000EB08 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@@-$_tlgWriteTemplate@$$A6AJPE.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@344@Z @ 0x1C000EBAC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U1@U2@U2@@-$_tlgWriteTemplate@$$A6A.c)
 */

void __fastcall PmCommitPending(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  char *v2; // r12
  struct _DRIVE_LAYOUT_INFORMATION_EX *v3; // r8
  char *v4; // rbx
  __int64 *v6; // rdi
  int v7; // ebp
  __int64 *v8; // rax
  __int64 *v9; // rsi
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 *v14; // r8
  __int64 v15; // rcx
  struct _DRIVE_LAYOUT_INFORMATION_EX *v16; // rcx
  KIRQL v17; // r9
  int v18; // ecx
  __int64 v19; // r8
  int v20; // r9d
  int v21; // ecx
  __int64 v22; // r8
  int v23; // r9d
  __int64 *v24; // [rsp+50h] [rbp-58h] BYREF
  __int64 v25; // [rsp+58h] [rbp-50h] BYREF
  int v26; // [rsp+B0h] [rbp+8h] BYREF
  struct _DRIVE_LAYOUT_INFORMATION_EX *v27; // [rsp+B8h] [rbp+10h]
  int v28; // [rsp+C0h] [rbp+18h] BYREF
  __int64 *v29; // [rsp+C8h] [rbp+20h] BYREF

  v27 = a2;
  v2 = (char *)a1 + 896;
  v3 = a2;
  v4 = (char *)*((_QWORD *)a1 + 112);
  if ( v4 != (char *)a1 + 896 )
  {
    do
    {
      if ( *((char **)v4 + 23) != v4 + 184 )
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
        v9 = (__int64 *)(v4 + 184);
        v10 = 0LL;
        v11 = (__int64 *)*((_QWORD *)v4 + 23);
        if ( v11 != (__int64 *)(v4 + 184) )
        {
          do
          {
            v11 = (__int64 *)*v11;
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v11 != v9 );
        }
        if ( v7 != (_DWORD)v10 )
        {
          if ( v7 )
          {
            if ( (unsigned int)dword_1C0017048 > 5 && (unsigned __int8)tlgKeywordOn(v10, a2, v3) )
            {
              v26 = v21;
              v24 = (__int64 *)(v4 + 72);
              LODWORD(v29) = *(_DWORD *)(v22 + 4);
              v25 = v22 + 8;
              v28 = v7;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v21,
                (unsigned int)&unk_1C0012D99,
                v22,
                v23,
                (__int64)&v25,
                (__int64)&v29,
                (__int64)&v24,
                (__int64)&v28,
                (__int64)&v26);
            }
          }
          else if ( (unsigned int)v10 > 1
                 && (unsigned int)dword_1C0017048 > 5
                 && (unsigned __int8)tlgKeywordOn(v10, a2, v3) )
          {
            v26 = v18;
            v29 = (__int64 *)(v4 + 72);
            v28 = *(_DWORD *)(v19 + 4);
            v24 = (__int64 *)(v19 + 8);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v18,
              (unsigned int)&unk_1C0013237,
              v19,
              v20,
              (__int64)&v24,
              (__int64)&v28,
              (__int64)&v29,
              (__int64)&v26);
          }
        }
        if ( (*((_DWORD *)v4 - 26) & 0x10) != 0 )
          goto LABEL_22;
        v12 = (__int64 *)*v6;
        v13 = 0LL;
        if ( (__int64 *)*v6 != v6 )
          v13 = v12[3];
        v14 = (__int64 *)*v9;
        v15 = 0LL;
        if ( (__int64 *)*v9 != v9 )
          v15 = v14[3];
        if ( v13 != v15 )
          goto LABEL_22;
        a2 = 0LL;
        if ( v12 != v6 )
          a2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)(*(_QWORD *)(*((_QWORD *)v4 + 22) + 16LL)
                                                     + *(_QWORD *)(*((_QWORD *)v4 + 22) + 32LL));
        v16 = 0LL;
        if ( v14 != v9 )
          v16 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)(*(_QWORD *)(*((_QWORD *)v4 + 24) + 16LL)
                                                      + *(_QWORD *)(*((_QWORD *)v4 + 24) + 32LL));
        if ( a2 != v16 )
        {
LABEL_22:
          KeWaitForSingleObject(v4 + 200, Executive, 0, 0, 0LL);
          KeClearEvent((PRKEVENT)v4 + 11);
          ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 32));
          KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
          PmSwapList((struct _LIST_ENTRY *)(v4 + 168), (struct _LIST_ENTRY *)(v4 + 184));
          if ( v7 )
            *((_DWORD *)v4 - 26) |= 0x10u;
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v17);
          PartitionReleaseRundownExclusive(v4 - 144);
        }
        v3 = v27;
      }
      v4 = *(char **)v4;
    }
    while ( v4 != v2 );
  }
}
