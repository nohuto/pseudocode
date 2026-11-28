/*
 * XREFs of ?RemoveAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18003FAE4
 * Callers:
 *     ?RemoveAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJI@Z @ 0x18003C2D0 (-RemoveAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Col.c)
 *     ?RemoveAtEnd@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18003C300 (-RemoveAtEnd@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x18017E5A0 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18003EC74 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x180040B18 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ?ResizeStorage@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJI@Z @ 0x180043D44 (-ResizeStorage@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Interna.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::RemoveAtInternal(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  _DWORD *v6; // r14
  _DWORD *v7; // rbx
  RTL_SRWLOCK *v8; // r15
  unsigned int v9; // eax
  int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rax
  __int128 v13; // xmm6
  int v14; // ecx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  unsigned int v18; // [rsp+20h] [rbp-60h]
  _DWORD *v19; // [rsp+30h] [rbp-50h]
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  int v21; // [rsp+60h] [rbp-20h] BYREF
  _DWORD *v22; // [rsp+68h] [rbp-18h]

  v21 = -2147483627;
  v6 = 0LL;
  v22 = 0LL;
  *(_QWORD *)&v20 = 0LL;
  BYTE8(v20) = 0;
  v7 = (_DWORD *)(a1 + 120);
  v19 = (_DWORD *)(a1 + 120);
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
    v22 = v6;
    v21 = v10;
    if ( v10 >= 0 )
    {
      v11 = 16LL * a2;
      v12 = *(_QWORD *)(a1 + 104);
      if ( *(_BYTE *)(v11 + v12 + 8) )
        --*(_DWORD *)(a1 + 96);
      v13 = *(_OWORD *)(v11 + v12);
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v20);
      v20 = v13;
      v14 = *(_DWORD *)(a1 + 88);
      if ( a2 < v14 - 1
        && memmove_s(
             (void *const)(v11 + *(_QWORD *)(a1 + 104)),
             16LL * (v14 - a2 - 1),
             (const void *const)(*(_QWORD *)(a1 + 104) + 16LL * (a2 + 1)),
             16LL * (v14 - a2 - 1)) )
      {
        v10 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      if ( v10 >= 0 )
      {
        ++*(_DWORD *)(a1 + 136);
        --*(_DWORD *)(a1 + 88);
        v15 = *(_DWORD *)(a1 + 92);
        v16 = v15 / 3;
        if ( *(_DWORD *)(a1 + 88) < v15 / 3 )
        {
          if ( v15 - 1 < v15 - v16 )
            v16 = 1;
          v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::ResizeStorage(
                  a1,
                  v15 - v16);
        }
      }
    }
    else
    {
      RoOriginateError((unsigned int)v10, 0LL);
    }
    v7 = v19;
  }
  else
  {
    v10 = -2147483637;
    RoOriginateError(2147483659LL, 0LL);
  }
  if ( v7 )
  {
    if ( *v7 == 1 )
      LODWORD(v8->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v8);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v20);
  if ( v10 >= 0 )
  {
    v18 = a2;
    v10 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
            (__int64)&v21,
            (RTL_SRWLOCK *)(a1 + 144),
            a1 + 16,
            2,
            v18);
  }
  if ( v6 )
    *v6 = 0;
  return (unsigned int)v10;
}
