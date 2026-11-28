/*
 * XREFs of ?Clear@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801E4850
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180095820 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180097D64 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A83F8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800AC130 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1801E6CB4 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?_EraseAll@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAXPEAPEAPEAUHSTRING__@@PEAI@Z @ 0x1801E814C (-_EraseAll@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inte_ea_1801E814C.c)
 *     ?_Free@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@CAXPEAPEAUHSTRING__@@I@Z @ 0x1801E8180 (-_Free@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::Clear(
        __int64 a1)
{
  _DWORD *v2; // rbx
  void *v3; // r14
  bool v4; // r12
  int v5; // edi
  __int64 v6; // rax
  int v7; // ebx
  RTL_SRWLOCK *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v11; // [rsp+38h] [rbp-28h]
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-10h] BYREF
  int v14; // [rsp+A0h] [rbp+40h] BYREF
  int v15; // [rsp+A8h] [rbp+48h] BYREF
  void *v16; // [rsp+B0h] [rbp+50h] BYREF

  v10 = -2147483627;
  v2 = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  v16 = 0LL;
  v15 = 0;
  v4 = 0;
  XWinRT::SerializingLockPolicy::Write((__int64)&v12, (RTL_SRWLOCK *)(a1 + 120), &v14);
  v5 = v14;
  if ( v14 >= 0 )
  {
    v6 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
           (__int64)v13,
           *(_DWORD *)(a1 + 168),
           (_DWORD *)(a1 + 172));
    XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v10, v6);
    v14 = XWinRT::detail::ReentrancyGuard<1>::hr(&v10);
    v5 = v14;
    if ( v14 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 88);
      Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_EraseAll(
        a1,
        &v16,
        &v15);
      v3 = v16;
      v4 = v7 != 0;
    }
    v2 = v11;
  }
  if ( v12 )
  {
    v8 = v12 + 1;
    if ( LODWORD(v12->Ptr) == 1 )
      LODWORD(v8->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v8);
    v12 = 0LL;
  }
  Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::_Free(v3);
  if ( v5 >= 0 && v4 )
  {
    v5 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           &v10,
           a1 + 144,
           (a1 + 16) & -(__int64)(a1 != 0),
           0LL,
           0);
    v14 = v5;
  }
  if ( v2 )
    *v2 = 0;
  return (unsigned int)v5;
}
