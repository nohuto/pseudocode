/*
 * XREFs of ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800416C0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x180038A44 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x18003A808 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ??$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@1@PEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800459F0 (--$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$G.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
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
  int v12; // [rsp+28h] [rbp-49h]
  __int128 v13; // [rsp+50h] [rbp-21h] BYREF
  __int128 Destination; // [rsp+68h] [rbp-9h] BYREF
  __int128 v15; // [rsp+78h] [rbp+7h] BYREF
  int v16; // [rsp+88h] [rbp+17h] BYREF
  _DWORD *v17; // [rsp+90h] [rbp+1Fh]

  v3 = a2;
  v16 = -2147483627;
  v5 = 0LL;
  v17 = 0LL;
  *(_QWORD *)&v15 = 0LL;
  BYTE8(v15) = 0;
  *(_QWORD *)&v13 = 0LL;
  BYTE8(v13) = 0;
  v6 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::ISettingItem>(&v13, a3);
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
      v17 = v5;
      v16 = v6;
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
          *(_OWORD *)(v9 + *(_QWORD *)(a1 + 104)) = v13;
          *(_QWORD *)&v13 = 0LL;
          BYTE8(v13) = 0;
          ++*(_DWORD *)(a1 + 136);
          v10 = Destination;
          XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v15);
          v15 = v10;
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
    *(_QWORD *)&v13 = 0LL;
    BYTE8(v13) = 0;
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v13);
  XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>((__int64)&v15);
  if ( v6 >= 0 )
  {
    v12 = v3;
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v16,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v12);
  }
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v6;
}
