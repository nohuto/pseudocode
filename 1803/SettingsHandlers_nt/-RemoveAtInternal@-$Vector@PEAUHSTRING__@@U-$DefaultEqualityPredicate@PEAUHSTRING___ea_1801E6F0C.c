/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x1801E6F0C
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x1801E6EF0 (-RemoveAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E6EF0.c)
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1801E6F00 (-RemoveAtEnd@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@In_ea_1801E6F00.c)
 * Callees:
 *     ??$wcp_min@I@detail@XWinRT@@YAAEBIAEBI0@Z @ 0x1800213E4 (--$wcp_min@I@detail@XWinRT@@YAAEBIAEBI0@Z.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180095820 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180097D64 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A83F8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800AC130 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1801E6CB4 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801E7344 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_1801E7344.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // r14
  HSTRING v7; // rbx
  int v8; // edi
  unsigned int v9; // eax
  __int64 v10; // rax
  int v11; // ecx
  unsigned int v12; // ecx
  _DWORD *v13; // rax
  RTL_SRWLOCK *v14; // rcx
  unsigned int v16; // [rsp+20h] [rbp-60h]
  int v17; // [rsp+30h] [rbp-50h] BYREF
  HSTRING v18; // [rsp+38h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-40h]
  unsigned int v20; // [rsp+48h] [rbp-38h] BYREF
  _DWORD *v21; // [rsp+50h] [rbp-30h]
  RTL_SRWLOCK *v22; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v23[24]; // [rsp+68h] [rbp-18h] BYREF
  int v24; // [rsp+B0h] [rbp+30h] BYREF
  int v25; // [rsp+C8h] [rbp+48h] BYREF

  v19 = -2LL;
  v24 = 0;
  v20 = -2147483627;
  v6 = 0LL;
  v21 = 0LL;
  v7 = 0LL;
  XWinRT::SerializingLockPolicy::Write((__int64)&v22, (RTL_SRWLOCK *)(a1 + 120), &v24);
  v8 = v24;
  if ( v24 >= 0 )
  {
    v9 = *(_DWORD *)(a1 + 88);
    if ( a3 )
      a2 = v9 - 1;
    if ( a2 >= v9 )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v24 = -2147483637;
    }
    if ( v8 >= 0 )
    {
      v10 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v23,
              *(_DWORD *)(a1 + 168),
              (_DWORD *)(a1 + 172));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v20, v10);
      v8 = XWinRT::detail::ReentrancyGuard<1>::hr(&v20);
      v24 = v8;
      if ( v8 >= 0 )
      {
        v7 = *(HSTRING *)(*(_QWORD *)(a1 + 104) + 8LL * a2);
        WindowsDeleteString(0LL);
        v18 = v7;
        v11 = *(_DWORD *)(a1 + 88);
        if ( a2 < v11 - 1
          && memmove_s(
               (void *const)(*(_QWORD *)(a1 + 104) + 8LL * a2),
               8LL * (v11 - a2 - 1),
               (const void *const)(*(_QWORD *)(a1 + 104) + 8LL * (a2 + 1)),
               8LL * (v11 - a2 - 1)) )
        {
          v8 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
          v24 = -2147418113;
        }
        if ( v8 >= 0 )
        {
          ++*(_DWORD *)(a1 + 136);
          --*(_DWORD *)(a1 + 88);
          v12 = *(_DWORD *)(a1 + 92);
          if ( *(_DWORD *)(a1 + 88) < v12 / 3 )
          {
            v25 = v12 - v12 / 3;
            v17 = v12 - 1;
            v13 = XWinRT::detail::wcp_min<unsigned int>(&v17, &v25);
            v8 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                   a1,
                   (unsigned int)*v13);
            v24 = v8;
          }
        }
      }
      v6 = v21;
    }
  }
  if ( v22 )
  {
    v14 = v22 + 1;
    if ( LODWORD(v22->Ptr) == 1 )
      LODWORD(v14->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v14);
    v22 = 0LL;
  }
  WindowsDeleteString(v7);
  v18 = 0LL;
  if ( v8 >= 0 )
  {
    v16 = a2;
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v20,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           2u,
           v16);
    v24 = v8;
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v8;
}
