/*
 * XREFs of ?GetPossibleValues@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18015D9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800327B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032860 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180034CF0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180039A2C (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V1.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@XZ @ 0x180039D0C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180039D0C.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x180096684 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18016146C (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1801615EC (-GetModernApps@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAAJPEAV-$map@V-$basic_.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetActionModifierBase::GetPossibleValues(
        SystemSettings::PenSettings::DevicesPenSetActionModifierBase *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned __int16 **v5; // r8
  unsigned int v6; // ebx
  volatile signed __int64 *v7; // rcx
  int v9; // eax
  unsigned int v10; // edi
  SystemSettings::DataModel **v11; // r15
  volatile signed __int64 *v12; // r14
  int ResourceStringById; // eax
  void *v14; // rbx
  int appended; // eax
  unsigned int v16; // r12d
  struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *Instance; // rax
  struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *v18; // rax
  int ModernApps; // eax
  unsigned int v20; // ebx
  volatile signed __int64 *v21; // rcx
  __int64 *v22; // rdi
  __int64 *v23; // rbx
  const WCHAR *v24; // rcx
  int v25; // eax
  unsigned int v26; // r15d
  __int64 **v27; // rax
  __int64 *j; // rcx
  __int64 *i; // rax
  int Interface; // eax
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  __int64 v32; // [rsp+30h] [rbp-38h]
  __int64 v33; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  volatile signed __int64 *v35; // [rsp+80h] [rbp+18h] BYREF

  *a2 = 0LL;
  v35 = 0LL;
  v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v35);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x197,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v4);
    v7 = v35;
    if ( !v35 )
      return v6;
LABEL_3:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v7);
    return v6;
  }
  v9 = *((_DWORD *)this + 69);
  if ( v9 == 5 )
  {
    v10 = 0;
    v11 = (SystemSettings::DataModel **)&off_180395F08;
    v12 = v35;
    while ( 1 )
    {
      pv = 0LL;
      v32 = -1LL;
      v33 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v11, (unsigned __int16 **)&pv, v5);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      v14 = pv;
      appended = SystemSettings::DataModel::AppendStringToVector((const WCHAR *)pv, (__int64)v12);
      v16 = appended;
      if ( appended < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
          (const char *)(unsigned int)appended);
        if ( v14 )
          CoTaskMemFree(v14);
        if ( v12 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v12);
        return v16;
      }
      if ( v14 )
        CoTaskMemFree(v14);
      ++v10;
      v11 += 2;
      if ( v10 >= 4 )
        goto LABEL_47;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_20;
  }
  if ( v9 == 2 )
  {
    Instance = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance();
    (*(void (__fastcall **)(struct SystemSettings::PenSettings::EnumerateModernAppsSingleton *, _QWORD, SystemSettings::PenSettings::DevicesPenSetActionModifierBase *))(*(_QWORD *)Instance + 72LL))(
      Instance,
      0LL,
      this);
    v32 = 0LL;
    pv = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::wstring>>>::_Buyheadnode();
    v18 = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance();
    ModernApps = SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps(v18, &pv);
    v20 = ModernApps;
    if ( ModernApps >= 0 )
    {
      v22 = (__int64 *)pv;
      v23 = *(__int64 **)pv;
      v12 = v35;
      while ( 1 )
      {
        if ( v23 == v22 )
        {
          std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
            (__int64)&pv,
            *((__int64 **)pv + 1));
          *((_QWORD *)pv + 1) = pv;
          *(_QWORD *)pv = pv;
          *((_QWORD *)pv + 2) = pv;
          v32 = 0LL;
          operator delete(pv);
          goto LABEL_47;
        }
        v24 = (const WCHAR *)(v23 + 4);
        if ( (unsigned __int64)v23[7] >= 8 )
          v24 = *(const WCHAR **)v24;
        v25 = SystemSettings::DataModel::AppendStringToVector(v24, (__int64)v12);
        v26 = v25;
        if ( v25 < 0 )
          break;
        if ( !*((_BYTE *)v23 + 25) )
        {
          v27 = (__int64 **)v23[2];
          if ( *((_BYTE *)v27 + 25) )
          {
            for ( i = (__int64 *)v23[1]; !*((_BYTE *)i + 25) && v23 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v23 = i;
            v23 = i;
          }
          else
          {
            v23 = (__int64 *)v23[2];
            for ( j = *v27; !*((_BYTE *)j + 25); j = (__int64 *)*j )
              v23 = j;
          }
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)v25);
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
        (__int64)&pv,
        *((__int64 **)pv + 1));
      *((_QWORD *)pv + 1) = pv;
      *(_QWORD *)pv = pv;
      *((_QWORD *)pv + 2) = pv;
      v32 = 0LL;
      operator delete(pv);
      if ( v12 )
      {
        v35 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v12);
      }
      return v26;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)ModernApps);
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
        (__int64)&pv,
        *((__int64 **)pv + 1));
      *((_QWORD *)pv + 1) = pv;
      *(_QWORD *)pv = pv;
      *((_QWORD *)pv + 2) = pv;
      v32 = 0LL;
      operator delete(pv);
      v21 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v21);
      }
      return v20;
    }
  }
  else
  {
    v12 = v35;
LABEL_47:
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)v12,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a2);
    v6 = Interface;
    if ( Interface < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
        (const char *)(unsigned int)Interface);
LABEL_20:
      if ( !v12 )
        return v6;
      v7 = v12;
      goto LABEL_3;
    }
    if ( v12 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v12);
    return 0LL;
  }
}
