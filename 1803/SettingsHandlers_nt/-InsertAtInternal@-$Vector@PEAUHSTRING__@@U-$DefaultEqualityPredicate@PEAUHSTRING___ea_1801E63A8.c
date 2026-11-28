/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x1801E63A8
 * Callers:
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E4840 (-Append@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Interna_ea_1801E4840.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E5760 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E5930 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1801E63A0 (-InsertAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_1801E63A0.c)
 * Callees:
 *     ??$wcp_max@I@detail@XWinRT@@YAAEBIAEBI0@Z @ 0x1800213D8 (--$wcp_max@I@detail@XWinRT@@YAAEBIAEBI0@Z.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180095820 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x180097D64 (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A83F8 (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x1800AC130 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x1800E8940 (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x1801E6CB4 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x1801E7344 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_1801E7344.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rax
  unsigned int v10; // edx
  _DWORD *v11; // rax
  unsigned int v12; // eax
  RTL_SRWLOCK *v13; // rcx
  HRESULT v15; // [rsp+38h] [rbp-19h] BYREF
  HSTRING string; // [rsp+40h] [rbp-11h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-9h] BYREF
  unsigned int v18; // [rsp+50h] [rbp-1h] BYREF
  unsigned int v19; // [rsp+58h] [rbp+7h] BYREF
  _DWORD *v20; // [rsp+60h] [rbp+Fh]
  _QWORD v21[3]; // [rsp+68h] [rbp+17h] BYREF
  char v22[24]; // [rsp+80h] [rbp+2Fh] BYREF
  HSTRING v23; // [rsp+C8h] [rbp+77h] BYREF

  v23 = a3;
  v21[2] = -2LL;
  v15 = 0;
  v19 = -2147483627;
  v20 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v23,
    &v15);
  v7 = v15;
  if ( v15 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write((__int64)v21, (RTL_SRWLOCK *)(a1 + 120), &v15);
    v7 = v15;
    if ( v15 >= 0 )
    {
      v8 = *(_DWORD *)(a1 + 88);
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 88);
      if ( a2 <= v8 )
      {
        if ( v8 >= 0x7FFFFFFF )
          v7 = -2147024882;
        v15 = v7;
        if ( v7 >= 0 )
        {
          v9 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
                 (__int64)v22,
                 *(_DWORD *)(a1 + 168),
                 (_DWORD *)(a1 + 172));
          XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v19, v9);
          v7 = XWinRT::detail::ReentrancyGuard<1>::hr(&v19);
          v15 = v7;
          if ( v7 >= 0 )
          {
            v10 = *(_DWORD *)(a1 + 92);
            if ( *(_DWORD *)(a1 + 88) + 1 > v10 )
            {
              v17 = v10 + (v10 >> 1);
              v18 = v10 + 1;
              v11 = XWinRT::detail::wcp_max<unsigned int>(&v18, &v17);
              v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                     a1,
                     (unsigned int)*v11);
              v15 = v7;
            }
            if ( v7 >= 0 )
            {
              v12 = *(_DWORD *)(a1 + 88);
              if ( a2 < v12
                && memmove_s(
                     (void *const)(*(_QWORD *)(a1 + 104) + 8LL * (a2 + 1)),
                     8LL * (*(_DWORD *)(a1 + 92) - a2 - 1),
                     (const void *const)(*(_QWORD *)(a1 + 104) + 8LL * a2),
                     8LL * (v12 - a2)) )
              {
                v7 = -2147418113;
                RoOriginateError(2147549183LL, 0LL);
                v15 = -2147418113;
              }
              if ( v7 >= 0 )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * a2) = string;
                string = 0LL;
                ++*(_DWORD *)(a1 + 88);
                ++*(_DWORD *)(a1 + 136);
              }
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        v15 = -2147483637;
      }
    }
    if ( v21[0] )
    {
      v13 = (RTL_SRWLOCK *)(v21[0] + 8LL);
      if ( *(_DWORD *)v21[0] == 1 )
        LODWORD(v13->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v13);
      v21[0] = 0LL;
    }
    if ( v7 >= 0 )
    {
      v7 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
             &v19,
             a1 + 144,
             (a1 + 16) & -(__int64)(a1 != 0),
             1LL,
             a2);
      v15 = v7;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  if ( v20 )
    *v20 = 0;
  return (unsigned int)v7;
}
