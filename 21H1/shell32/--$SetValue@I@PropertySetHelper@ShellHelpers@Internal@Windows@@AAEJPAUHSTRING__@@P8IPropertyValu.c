/*
 * XREFs of ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJIPAPAUIInspectable@@@ZI@Z @ 0x69A368BF
 * Callers:
 *     ?Update@CShellExecute@@UAGJPAUIUnknown@@@Z @ 0x69A39140 (-Update@CShellExecute@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BCM@AG @ 0x699A8DAA (--_9IPropertyValueStatics@Foundation@Windows@@$BCM@AG.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A3684A (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAUIUriRuntimeClass@Foundation@Windows@@XZ @ 0x69A3749F (--B-$ComPtrRef@V-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 *     ?GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValueStatics@Foundation@4@@Z @ 0x69A37A2C (-GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValu.c)
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue@Foundation@4@@Z @ 0x69A387B2 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        int a4)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v5; // ecx
  void *PropertyValueFactory; // eax
  int v7; // esi
  struct Windows::Foundation::IPropertyValueStatics *v8; // esi
  void *v9; // eax
  void *v10; // eax
  unsigned int v12; // [esp+0h] [ebp-30h]
  const char *v13; // [esp+4h] [ebp-2Ch]
  int v14; // [esp+8h] [ebp-28h]
  _DWORD ***v15; // [esp+10h] [ebp-20h] BYREF
  _DWORD **v16; // [esp+14h] [ebp-1Ch] BYREF
  struct Windows::Foundation::IPropertyValue *v17; // [esp+18h] [ebp-18h] BYREF
  struct Windows::Foundation::IPropertyValueStatics *v18[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]

  v18[0] = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  PropertyValueFactory = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(v5, v18);
  v7 = (int)PropertyValueFactory;
  if ( (int)PropertyValueFactory >= 0 )
  {
    v16 = 0;
    LOBYTE(v19) = 1;
    v8 = v18[0];
    v15 = &v16;
    Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>>::operator Windows::Foundation::IUriRuntimeClass * *(&v15);
    v9 = (void *) __stdcall Windows::Foundation::IPropertyValueStatics::`vcall'{44,{flat}}((int)v8);
    v7 = (int)v9;
    if ( (int)v9 >= 0 )
    {
      v17 = 0;
      LOBYTE(v19) = 2;
      v10 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v16, (int *)&v17);
      v7 = (int)v10;
      if ( (int)v10 >= 0 )
      {
        v7 = Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(this, a2, v17);
        if ( v7 >= 0 )
          v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          v10,
          v12,
          v13,
          v14);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v17);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        v9,
        v12,
        v13,
        v14);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      PropertyValueFactory,
      v12,
      v13,
      v14);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  return v7;
}
