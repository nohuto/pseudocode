/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18018EE14
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x18018D790 (-RemoveAt@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Inter_ea_18018D790.c)
 *     ?RemoveAtEnd@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18018D7C0 (-RemoveAtEnd@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@In_ea_18018D7C0.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18003D654 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x18018F954 (-ResizeStorage@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@_ea_18018F954.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // r14
  HSTRING v7; // rbx
  RTL_SRWLOCK *v8; // r15
  unsigned int v9; // eax
  int v10; // edi
  int v11; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned int v15; // [rsp+20h] [rbp-50h]
  _DWORD *v16; // [rsp+38h] [rbp-38h]
  int v17; // [rsp+58h] [rbp-18h] BYREF
  _DWORD *v18; // [rsp+60h] [rbp-10h]

  v17 = -2147483627;
  v6 = 0LL;
  v18 = 0LL;
  v7 = 0LL;
  v16 = (_DWORD *)(a1 + 120);
  v8 = (RTL_SRWLOCK *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( !LODWORD(v8->Ptr) )
      LODWORD(v8->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
  }
  v9 = *(_DWORD *)(a1 + 88);
  if ( a3 )
    a2 = v9 - 1;
  if ( a2 < v9 )
  {
    v6 = 0LL;
    if ( *(_DWORD *)(a1 + 172) )
    {
      v10 = -2147483627;
    }
    else
    {
      v10 = 0;
      if ( *(int *)(a1 + 168) > 0 )
      {
        *(_DWORD *)(a1 + 172) = 1;
        v6 = (_DWORD *)(a1 + 172);
      }
    }
    v18 = v6;
    v17 = v10;
    if ( v10 >= 0 )
    {
      v7 = *(HSTRING *)(*(_QWORD *)(a1 + 104) + 8LL * a2);
      WindowsDeleteString(0LL);
      v11 = *(_DWORD *)(a1 + 88);
      if ( a2 < v11 - 1
        && memmove_s(
             (void *const)(*(_QWORD *)(a1 + 104) + 8LL * a2),
             8LL * (v11 - a2 - 1),
             (const void *const)(*(_QWORD *)(a1 + 104) + 8LL * (a2 + 1)),
             8LL * (v11 - a2 - 1)) )
      {
        v10 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      if ( v10 >= 0 )
      {
        ++*(_DWORD *)(a1 + 136);
        --*(_DWORD *)(a1 + 88);
        v12 = *(_DWORD *)(a1 + 92);
        v13 = v12 / 3;
        if ( *(_DWORD *)(a1 + 88) < v12 / 3 )
        {
          if ( v12 - 1 < v12 - v13 )
            v13 = 1;
          v10 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::ResizeStorage(
                  a1,
                  v12 - v13);
        }
      }
    }
    else
    {
      RoOriginateError((unsigned int)v10, 0LL);
      v7 = 0LL;
    }
  }
  else
  {
    v10 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v16 )
  {
    if ( *v16 == 1 )
      LODWORD(v8->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v8);
  }
  WindowsDeleteString(v7);
  if ( v10 >= 0 )
  {
    v15 = a2;
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
            (__int64)&v17,
            (RTL_SRWLOCK *)(a1 + 144),
            a1 + 16,
            2,
            v15);
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v10;
}
