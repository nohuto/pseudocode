/*
 * XREFs of ?ReplaceAll@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180046640
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18003D654 (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x18003F4F8 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ??$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@1@PEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18004A6E0 (--$Construct@UISettingItem@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$G.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::ReplaceAll(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3)
{
  _DWORD *v5; // r14
  char *v6; // r15
  unsigned int v7; // r13d
  int v8; // ebx
  __int64 v9; // r12
  __int64 v10; // rdi
  char *v11; // rax
  int v12; // ecx
  _DWORD *v13; // rdi
  unsigned int v14; // eax
  char *v15; // rax
  __int64 v16; // rdi
  int v18; // [rsp+50h] [rbp-10h] BYREF
  _DWORD *v19; // [rsp+58h] [rbp-8h]
  _QWORD *v20; // [rsp+B0h] [rbp+50h]
  int v21; // [rsp+B8h] [rbp+58h]

  v20 = a3;
  v18 = -2147483627;
  v5 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v21 = 0;
  if ( a2 )
  {
    v6 = (char *)malloc(16LL * a2);
    if ( !v6 )
    {
      v8 = -2147024882;
      goto LABEL_33;
    }
    v7 = a2;
    a3 = v20;
  }
  v9 = 0LL;
  if ( v7 )
  {
    v10 = 0LL;
    while ( 1 )
    {
      v8 = XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::ISettingItem>(
             &v6[16 * (unsigned int)v9],
             *a3);
      if ( v8 < 0 )
        break;
      v11 = &v6[v10];
      v9 = (unsigned int)(v9 + 1);
      a3 = ++v20;
      v10 += 16LL;
      v12 = v21 + 1;
      if ( !v11[8] )
        v12 = v21;
      v21 = v12;
      if ( (unsigned int)v9 >= v7 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    v13 = (_DWORD *)(a1 + 128);
    if ( *(_DWORD *)(a1 + 120) == 1 )
    {
      if ( !*v13 )
        *v13 = -268435456;
    }
    else
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
    v5 = 0LL;
    if ( *(_DWORD *)(a1 + 172) )
    {
      v8 = -2147483627;
    }
    else
    {
      v8 = 0;
      if ( *(int *)(a1 + 168) > 0 )
      {
        *(_DWORD *)(a1 + 172) = 1;
        v5 = (_DWORD *)(a1 + 172);
      }
    }
    v19 = v5;
    v18 = v8;
    if ( v8 >= 0 )
    {
      v14 = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(a1 + 88) = v9;
      v9 = v14;
      *(_DWORD *)(a1 + 92) = v7;
      *(_DWORD *)(a1 + 96) = v21;
      v15 = *(char **)(a1 + 104);
      *(_QWORD *)(a1 + 104) = v6;
      v6 = v15;
      ++*(_DWORD *)(a1 + 136);
    }
    else
    {
      RoOriginateError((unsigned int)v8, 0LL);
    }
    if ( a1 != -120 )
    {
      if ( *(_DWORD *)(a1 + 120) == 1 )
        *v13 += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 128));
    }
  }
  if ( v6 )
  {
    if ( (_DWORD)v9 )
    {
      v16 = (__int64)v6;
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v16);
        v16 += 16LL;
        --v9;
      }
      while ( v9 );
    }
    free(v6);
  }
  if ( v8 >= 0 )
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v18,
           (RTL_SRWLOCK *)(a1 + 144),
           (a1 + 16) & -(__int64)(a1 != 0),
           0,
           0);
LABEL_33:
  if ( v5 )
    *v5 = 0;
  return (unsigned int)v8;
}
