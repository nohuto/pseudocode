/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z @ 0x18018EB88
 * Callers:
 *     ?GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180189AA0 (-GetPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018A3C0 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018ADF0 (-GetPossibleValues@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x18018D780 (-InsertAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_18018D780.c)
 *     ?Append@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z @ 0x18018D7A0 (-Append@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Interna_ea_18018D7A0.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18003D654 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18018F954 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_18018F954.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  _DWORD *v7; // r14
  HRESULT v8; // eax
  int v9; // edi
  HSTRING v10; // rcx
  _DWORD *v11; // rbx
  _DWORD *v12; // r15
  unsigned int v13; // eax
  int v14; // edx
  unsigned int v15; // r8d
  int v16; // edx
  unsigned int v17; // eax
  unsigned int v19; // [rsp+20h] [rbp-50h]
  HSTRING newString; // [rsp+38h] [rbp-38h] BYREF
  _DWORD *v21; // [rsp+40h] [rbp-30h]
  __int64 v22; // [rsp+48h] [rbp-28h]
  int v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+60h] [rbp-10h] BYREF
  _DWORD *v26; // [rsp+68h] [rbp-8h]

  v22 = -2LL;
  v25 = -2147483627;
  v7 = 0LL;
  v26 = 0LL;
  v8 = WindowsDuplicateString(a3, &newString);
  v9 = v8;
  v10 = newString;
  if ( v8 < 0 )
    v10 = 0LL;
  newString = v10;
  if ( v8 >= 0 )
  {
    v11 = (_DWORD *)(a1 + 120);
    v21 = (_DWORD *)(a1 + 120);
    v12 = (_DWORD *)(a1 + 128);
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( !*v12 )
        *v12 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
    v13 = *(_DWORD *)(a1 + 88);
    if ( a4 )
      a2 = *(_DWORD *)(a1 + 88);
    if ( a2 <= v13 )
    {
      if ( v13 < 0x7FFFFFFF )
      {
        v14 = *(_DWORD *)(a1 + 168);
        v23 = -2147483627;
        v7 = 0LL;
        if ( *(_DWORD *)(a1 + 172) )
        {
          v9 = v23;
        }
        else
        {
          v9 = 0;
          v23 = 0;
          if ( v14 > 0 )
          {
            v24 = a1 + 172;
            *(_DWORD *)(a1 + 172) = 1;
            v7 = (_DWORD *)(a1 + 172);
          }
        }
        v26 = v7;
        v24 = 0LL;
        v25 = v9;
        v23 = -2147483627;
        if ( v9 >= 0 )
        {
          v15 = *(_DWORD *)(a1 + 92);
          if ( *(_DWORD *)(a1 + 88) + 1 > v15 )
          {
            v16 = v15 >> 1;
            if ( v15 + 1 > (v15 >> 1) + v15 )
              v16 = 1;
            v9 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                   a1,
                   v15 + v16);
          }
          if ( v9 >= 0 )
          {
            v17 = *(_DWORD *)(a1 + 88);
            if ( a2 < v17
              && memmove_s(
                   (void *const)(*(_QWORD *)(a1 + 104) + 8LL * (a2 + 1)),
                   8LL * (*(_DWORD *)(a1 + 92) - a2 - 1),
                   (const void *const)(*(_QWORD *)(a1 + 104) + 8LL * a2),
                   8LL * (v17 - a2)) )
            {
              v9 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
            }
            if ( v9 >= 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8LL * a2) = newString;
              newString = 0LL;
              ++*(_DWORD *)(a1 + 88);
              ++*(_DWORD *)(a1 + 136);
            }
          }
        }
        else
        {
          RoOriginateError((unsigned int)v9, 0LL);
        }
        v11 = v21;
      }
      else
      {
        v9 = -2147024882;
      }
    }
    else
    {
      v9 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v11 )
    {
      if ( *v11 == 1 )
        *v12 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
      v21 = 0LL;
    }
    if ( v9 >= 0 )
    {
      v19 = a2;
      v9 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
             (__int64)&v25,
             (RTL_SRWLOCK *)(a1 + 144),
             a1 + 16,
             1,
             v19);
    }
  }
  WindowsDeleteString(newString);
  newString = 0LL;
  if ( v7 )
    *v7 = 0;
  return (unsigned int)v9;
}
