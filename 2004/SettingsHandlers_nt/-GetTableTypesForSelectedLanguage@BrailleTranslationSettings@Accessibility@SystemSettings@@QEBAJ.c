/*
 * XREFs of ?GetTableTypesForSelectedLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180030AE4
 * Callers:
 *     ?GetPossibleValues@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002F750 (-GetPossibleValues@CBrailleInputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInsp.c)
 *     ?GetPossibleValues@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002FB10 (-GetPossibleValues@CBrailleOutputTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIIns.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800327B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032860 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180033058 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x180034CF0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x18003F844 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::BrailleTranslationSettings::GetTableTypesForSelectedLanguage(
        SystemSettings::Accessibility::BrailleTranslationSettings *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  struct IInspectable **v7; // rax
  struct IInspectableVtbl *lpVtbl; // rsi
  struct IInspectableVtbl *v9; // rdi
  __int64 v10; // rbx
  const WCHAR *QueryInterface; // rcx
  int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // r14d
  const char *v15; // r9
  struct IInspectable *v16; // rcx
  int v17; // eax
  unsigned int v18; // r14d
  struct IInspectable *v19; // rcx
  struct IInspectable *v20; // rcx
  int Interface; // eax
  unsigned int v22; // edi
  __int64 v23; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IInspectable *v25; // [rsp+58h] [rbp+10h] BYREF
  __int64 v26; // [rsp+60h] [rbp+18h] BYREF

  v23 = -2LL;
  *a2 = 0LL;
  v26 = 0LL;
  v4 = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make(&v26);
  v5 = v4;
  if ( v4 >= 0 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<std::wstring,std::wstring>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<std::wstring,std::wstring>>>>,0>>::find(
      *((_QWORD *)this + 11),
      &v25,
      this);
    v7 = (struct IInspectable **)*((_QWORD *)this + 11);
    if ( v25 == *v7 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      if ( v26 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v26);
      return 2147549183LL;
    }
    else
    {
      lpVtbl = v25[9].lpVtbl;
      v9 = v25[8].lpVtbl;
      if ( (((char *)lpVtbl - (char *)v9) & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
      {
        v10 = v26;
        try
        {
          while ( v9 != lpVtbl )
          {
            v25 = 0LL;
            if ( (char *)v9->GetIids < (char *)8 )
              QueryInterface = (const WCHAR *)v9;
            else
              QueryInterface = (const WCHAR *)v9->QueryInterface;
            v12 = SystemSettings::DataModel::PropValueHelper::CreateString(QueryInterface, &v25);
            v14 = v12;
            if ( v12 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC1D,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v12);
              v16 = v25;
              if ( v25 )
              {
                v25 = 0LL;
                ((void (__fastcall *)(struct IInspectable *))v16->lpVtbl->Release)(v16);
              }
              if ( v10 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v10);
              result = v14;
              goto LABEL_44;
            }
            LOBYTE(v13) = 1;
            v17 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                    v10,
                    0LL,
                    v25,
                    v13,
                    v23);
            v18 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC1E,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v17);
              v19 = v25;
              if ( v25 )
              {
                v25 = 0LL;
                ((void (__fastcall *)(struct IInspectable *))v19->lpVtbl->Release)(v19);
              }
              if ( v10 )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v10);
              result = v18;
              goto LABEL_44;
            }
            v20 = v25;
            if ( v25 )
            {
              v25 = 0LL;
              ((void (__fastcall *)(struct IInspectable *))v20->lpVtbl->Release)(v20);
            }
            v9 = (struct IInspectableVtbl *)((char *)v9 + 64);
          }
          Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                        v10,
                        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                        a2);
          v22 = Interface;
          if ( Interface >= 0 )
          {
            if ( v10 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v10);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xC21,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)Interface);
            if ( v10 )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v10);
            result = v22;
          }
        }
        catch ( ... )
        {
          result = (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0xC24,
                                   (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                                   v15);
        }
LABEL_44:
        ;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC19,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        if ( v26 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v26);
        return 2147549183LL;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
    if ( v26 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v26);
    return v5;
  }
  return result;
}
