/*
 * XREFs of ?GetPossibleValues@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180182EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800313A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180031450 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x1800338E0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800961E4 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18017FC70 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801830F4 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::GetPossibleValues(
        const WCHAR **this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int appended; // eax
  unsigned int v8; // edi
  volatile signed __int64 *v9; // rbx
  __int64 v10; // rdx
  unsigned int v11; // ebp
  const WCHAR **v12; // r14
  SystemSettings::Taskbar::MultimonEnabled *v13; // rcx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int64 *v16; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized((SystemSettings::Taskbar::TaskbarLocation *)this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v16 = 0LL;
  appended = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v16);
  v8 = appended;
  v9 = v16;
  if ( appended < 0 )
  {
    v10 = 1170LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_21;
  }
  v11 = 0;
  v12 = this + 30;
  do
  {
    appended = SystemSettings::DataModel::AppendStringToVector(*v12, (__int64)v9);
    v8 = appended;
    if ( appended < 0 )
    {
      v10 = 1175LL;
      goto LABEL_20;
    }
    ++v11;
    v12 += 3;
  }
  while ( v11 <= 3 );
  if ( SystemSettings::Taskbar::TaskbarLocation::EnsureInitialized((SystemSettings::Taskbar::TaskbarLocation *)this) < 0 )
  {
    v14 = 0;
  }
  else
  {
    if ( SystemSettings::Taskbar::MultimonEnabled::GetValue(v13) && *((_DWORD *)this + 92) == 4 )
    {
LABEL_14:
      appended = SystemSettings::DataModel::AppendStringToVector(this[42], (__int64)v9);
      v8 = appended;
      if ( appended < 0 )
      {
        v10 = 1181LL;
        goto LABEL_20;
      }
      goto LABEL_16;
    }
    v14 = *((_DWORD *)this + 91);
  }
  if ( v14 == 4 )
    goto LABEL_14;
LABEL_16:
  appended = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
               (__int64)v9,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a2);
  v8 = appended;
  if ( appended < 0 )
  {
    v10 = 1184LL;
    goto LABEL_20;
  }
  v8 = 0;
LABEL_21:
  if ( v9 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v9);
  return v8;
}
