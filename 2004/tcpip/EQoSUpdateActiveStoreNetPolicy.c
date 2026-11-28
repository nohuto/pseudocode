/*
 * XREFs of EQoSUpdateActiveStoreNetPolicy @ 0x1C0143E0C
 * Callers:
 *     UQoSUpdatePolicyInternal @ 0x1C014741C (UQoSUpdatePolicyInternal.c)
 * Callees:
 *     memcmp @ 0x1C009FE00 (memcmp.c)
 *     EQoSDeleteAppName @ 0x1C0142D24 (EQoSDeleteAppName.c)
 *     EQoSGetAppName @ 0x1C0142E60 (EQoSGetAppName.c)
 *     EQoSInsertNetPolicyBlock @ 0x1C0142FA4 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C0144558 (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C0144648 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C0144674 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C0144710 (EQoSpLookupOrCreatePolicyTable.c)
 *     WPP_SF__sid_d @ 0x1C0146424 (WPP_SF__sid_d.c)
 *     EQoSUpdateQoSProfile @ 0x1C014A508 (EQoSUpdateQoSProfile.c)
 */

__int64 __fastcall EQoSUpdateActiveStoreNetPolicy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        size_t Size,
        unsigned __int16 *a6,
        _OWORD *a7,
        __int64 a8)
{
  __int64 result; // rax
  unsigned __int16 *v13; // rcx
  PVOID *v14; // rbx
  PVOID *v15; // r14
  __int64 v16; // rax
  PVOID *v17; // r9
  __int64 v18; // rdi
  unsigned int v19; // ebx
  _QWORD *v20; // rsi
  int PolicyTable; // ebx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  _OWORD *v24; // rax
  __int64 v25; // rcx
  PVOID v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // [rsp+30h] [rbp-40h]
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  __int128 v31; // [rsp+48h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  v30 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v31 = 0LL;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v13 = (unsigned __int16 *)&v31;
  if ( a6 )
    v13 = a6;
  result = EQoSGetAppName(v13, a2, (__int64 *)&P);
  if ( (int)result >= 0 )
  {
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C02034D8 )
      ;
    v14 = (PVOID *)EQoSPolicyTableList;
    if ( EQoSPolicyTableList == &EQoSPolicyTableList )
      goto LABEL_30;
    do
    {
      v29 = (__int64)v14;
      v15 = v14;
      if ( a1 )
      {
        v16 = EQoSpLookupNetPolicyByCookie(v14, a3, a1);
      }
      else
      {
        v16 = EQoSpLookupNetPolicyInNetBlockListByName(v14 + 5, a3, a2);
        v17 = &EQoSPolicyTableList;
      }
      v18 = v16;
      if ( v16 )
        break;
      v14 = (PVOID *)*v14;
    }
    while ( v14 != v17 );
    if ( v14 == v17 )
    {
LABEL_30:
      PolicyTable = -1073741275;
    }
    else
    {
      v19 = Size;
      v20 = (_QWORD *)(v16 - 40);
      if ( (_DWORD)Size == *((_DWORD *)v15 + 6) && (!a4 || !memcmp(v15[4], a4, (unsigned int)Size))
        || (PolicyTable = EQoSpLookupOrCreatePolicyTable(a4, v19), PolicyTable >= 0) )
      {
        v22 = *v20;
        if ( *(_QWORD **)(*v20 + 8LL) != v20 || (v23 = (_QWORD *)v20[1], (_QWORD *)*v23 != v20) )
          __fastfail(3u);
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        v24 = a7;
        v25 = *(_QWORD *)(v18 + 128);
        *(_OWORD *)(v18 + 16) = *a7;
        *(_OWORD *)(v18 + 32) = v24[1];
        *(_OWORD *)(v18 + 48) = v24[2];
        *(_OWORD *)(v18 + 64) = v24[3];
        *(_OWORD *)(v18 + 80) = v24[4];
        *(_OWORD *)(v18 + 96) = v24[5];
        *(_QWORD *)(v18 + 112) = *((_QWORD *)v24 + 12);
        *(_DWORD *)(v18 + 120) = *((_DWORD *)v24 + 26);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 16), 0xFFFFFFFF) == 1 )
          EQoSDeleteAppName((_QWORD *)v25);
        v26 = P;
        P = 0LL;
        *(_QWORD *)(v18 + 128) = v26;
        EQoSInsertNetPolicyBlock(v29, (_QWORD *)(v18 - 40));
        EQoSUpdateQoSProfile(*(_QWORD *)(v18 + 136), a8, &v30);
        _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v30);
        EQoSpIncrementPolicyEpoch(v28, v27);
        PolicyTable = 0;
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF__sid_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          24LL,
          &WPP_f9a7440cf7bb30215db0c5e2796986cd_Traceguids,
          a4,
          PolicyTable);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( P )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
        EQoSDeleteAppName(P);
    }
    return (unsigned int)PolicyTable;
  }
  return result;
}
