/*
 * XREFs of ??$SetValue@U_GUID@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@AGJU_GUID@@PAPAUIInspectable@@@Z1@Z @ 0x69A39F09
 * Callers:
 *     ?Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z @ 0x69A472F0 (-Update@CLauncherUIMode@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??_9IPropertyValueStatics@Foundation@Windows@@$BFA@AG @ 0x699A8FCA (--_9IPropertyValueStatics@Foundation@Windows@@$BFA@AG.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x69A3684A (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV-$ComPtr.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAPAUIUriRuntimeClass@Foundation@Windows@@XZ @ 0x69A3749F (--B-$ComPtrRef@V-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 *     ?GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValueStatics@Foundation@4@@Z @ 0x69A37A2C (-GetPropertyValueFactory@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAUIPropertyValu.c)
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue@Foundation@4@@Z @ 0x69A387B2 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue.c)
 */

int __thiscall Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<_GUID>(
        Windows::Internal::ShellHelpers::PropertySetHelper *this,
        HSTRING a2,
        int a3,
        char a4,
        int a5,
        int a6,
        int a7)
{
  Windows::Internal::ShellHelpers::PropertySetHelper *v7; // ecx
  void *PropertyValueFactory; // eax
  int v9; // esi
  struct Windows::Foundation::IPropertyValueStatics *v10; // ebx
  void *v11; // eax
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-38h]
  const char *v15; // [esp+4h] [ebp-34h]
  int v16; // [esp+8h] [ebp-30h]
  int *v18; // [esp+18h] [ebp-20h] BYREF
  _DWORD **v19; // [esp+1Ch] [ebp-1Ch] BYREF
  struct Windows::Foundation::IPropertyValue *v20; // [esp+20h] [ebp-18h] BYREF
  struct Windows::Foundation::IPropertyValueStatics *v21[4]; // [esp+24h] [ebp-14h] BYREF
  int v22; // [esp+34h] [ebp-4h]

  v21[0] = 0;
  v22 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
  PropertyValueFactory = (void *)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropertyValueFactory(v7, v21);
  v9 = (int)PropertyValueFactory;
  if ( (int)PropertyValueFactory >= 0 )
  {
    v19 = 0;
    LOBYTE(v22) = 1;
    v10 = v21[0];
    v18 = (int *)&v19;
    Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>>::operator Windows::Foundation::IUriRuntimeClass * *(&v18);
    v11 = (void *) __stdcall Windows::Foundation::IPropertyValueStatics::`vcall'{80,{flat}}((int)v10);
    v9 = (int)v11;
    if ( (int)v11 >= 0 )
    {
      v20 = 0;
      LOBYTE(v22) = 2;
      v12 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v19, (int *)&v20);
      v9 = (int)v12;
      if ( (int)v12 >= 0 )
      {
        v9 = Windows::Internal::ShellHelpers::PropertySetHelper::SetPropVal(this, a2, v20);
        if ( v9 >= 0 )
          v9 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          v12,
          v14,
          v15,
          v16);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        v11,
        v14,
        v15,
        v16);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
      PropertyValueFactory,
      v14,
      v15,
      v16);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v21);
  return v9;
}
