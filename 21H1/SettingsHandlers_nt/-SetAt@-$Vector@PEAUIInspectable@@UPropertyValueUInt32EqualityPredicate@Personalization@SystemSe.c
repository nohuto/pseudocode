/*
 * XREFs of ?SetAt@?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIInspectable@@@Z @ 0x180035E20
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038A44 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x18003A808 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@PEAUIInspectable@@@Z @ 0x18003A898 (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v3; // r12
  _DWORD *v5; // r14
  int v6; // edi
  _DWORD *v7; // rbx
  _DWORD *v8; // r15
  __int64 v9; // rbx
  __int128 v10; // xmm6
  __int128 v12; // [rsp+50h] [rbp-21h] BYREF
  __int128 Destination; // [rsp+68h] [rbp-9h] BYREF
  __int128 v14; // [rsp+78h] [rbp+7h] BYREF
  int v15; // [rsp+88h] [rbp+17h] BYREF
  _DWORD *v16; // [rsp+90h] [rbp+1Fh]

  v3 = a2;
  v15 = -2147483627;
  v5 = 0LL;
  v16 = 0LL;
  *(_QWORD *)&v14 = 0LL;
  BYTE8(v14) = 0;
  *(_QWORD *)&v12 = 0LL;
  BYTE8(v12) = 0;
  v6 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>(&v12, a3);
  if ( v6 >= 0 )
  {
    v7 = (_DWORD *)(a1 + 120);
    v8 = (_DWORD *)(a1 + 128);
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( !*v8 )
        *v8 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
    if ( (unsigned int)v3 < *(_DWORD *)(a1 + 88) )
    {
      v5 = 0LL;
      if ( *(_DWORD *)(a1 + 172) )
      {
        v6 = -2147483627;
      }
      else
      {
        v6 = 0;
        if ( *(int *)(a1 + 168) > 0 )
        {
          *(_DWORD *)(a1 + 172) = 1;
          v5 = (_DWORD *)(a1 + 172);
        }
      }
      v16 = v5;
      v15 = v6;
      if ( v6 >= 0 )
      {
        *(_QWORD *)&Destination = 0LL;
        BYTE8(Destination) = 0;
        v9 = 16 * v3;
        if ( memmove_s(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 104)), 0x10uLL) )
        {
          v6 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        if ( v6 >= 0 )
        {
          *(_OWORD *)(v9 + *(_QWORD *)(a1 + 104)) = v12;
          *(_QWORD *)&v12 = 0LL;
          BYTE8(v12) = 0;
          ++*(_DWORD *)(a1 + 136);
          v10 = Destination;
          XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v14);
          v14 = v10;
          if ( *(_BYTE *)(v9 + *(_QWORD *)(a1 + 104) + 8) )
            ++*(_DWORD *)(a1 + 96);
          if ( BYTE8(Destination) )
            --*(_DWORD *)(a1 + 96);
        }
      }
      else
      {
        RoOriginateError((unsigned int)v6, 0LL);
      }
      v7 = (_DWORD *)(a1 + 120);
    }
    else
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 )
    {
      if ( *v7 == 1 )
        *v8 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
  }
  else
  {
    *(_QWORD *)&v12 = 0LL;
    BYTE8(v12) = 0;
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v12);
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(&v14);
  if ( v6 >= 0 )
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (unsigned int)&v15,
           (int)a1 + 144,
           a1 != 0 ? a1 + 16 : 0,
           3,
           v3);
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v6;
}
