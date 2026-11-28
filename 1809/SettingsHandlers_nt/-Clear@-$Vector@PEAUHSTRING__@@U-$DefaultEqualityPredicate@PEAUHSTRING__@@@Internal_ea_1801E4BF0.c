/*
 * XREFs of ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801E4BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x18009C2CC (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18009ED44 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1800AE04C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800B119C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800B5A4C (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z @ 0x18015E8C4 (-_Free@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@.c)
 *     ?_EraseAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUHSTRING__@@PEAI@Z @ 0x1801E801C (-_EraseAll@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inte_ea_1801E801C.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::Clear(
        __int64 a1)
{
  _DWORD *v2; // rbx
  HSTRING *v3; // r14
  unsigned int v4; // r15d
  bool v5; // r12
  int v6; // edi
  __int64 v7; // rax
  int v8; // ebx
  RTL_SRWLOCK *v9; // rcx
  int v11; // [rsp+20h] [rbp-30h]
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  _DWORD *v13; // [rsp+38h] [rbp-18h]
  _BYTE v14[16]; // [rsp+40h] [rbp-10h] BYREF
  int v15; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+48h] BYREF
  HSTRING *v17; // [rsp+A0h] [rbp+50h] BYREF
  RTL_SRWLOCK *v18; // [rsp+A8h] [rbp+58h] BYREF

  v12 = -2147483627;
  v2 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  v4 = 0;
  v17 = 0LL;
  v16 = 0;
  v5 = 0;
  XWinRT::SerializingLockPolicy::Write(&v18, (_DWORD *)(a1 + 120), &v15);
  v6 = v15;
  if ( v15 >= 0 )
  {
    v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v14,
           *(_DWORD *)(a1 + 168),
           (_DWORD *)(a1 + 172));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v12, v7);
    v15 = XWinRT::detail::ReentrancyGuard<1>::hr(&v12);
    v6 = v15;
    if ( v15 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 88);
      Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_EraseAll(
        a1,
        &v17,
        &v16);
      v3 = v17;
      v4 = v16;
      v5 = v8 != 0;
    }
    v2 = v13;
  }
  if ( v18 )
  {
    v9 = v18 + 1;
    if ( LODWORD(v18->Ptr) == 1 )
      LODWORD(v9->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v9);
    v18 = 0LL;
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_Free(
    v3,
    v4);
  if ( v6 >= 0 && v5 )
  {
    v11 = 0;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v12,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           v11);
    v15 = v6;
  }
  if ( v2 )
    *v2 = 0;
  return (unsigned int)v6;
}
