/*
 * XREFs of ??R_lambda_94ce4168ed43c676914dc11071bc851d_@@QBEJXZ @ 0x6999045D
 * Callers:
 *     ?IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z @ 0x69AAFE15 (-IShellItem_IsAdminShare@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@QAEXPAD@Z @ 0x6990865F (-reset@-$unique_storage@U-$resource_policy@PADP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_const.c)
 *     ??1?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAE@XZ @ 0x69937D00 (--1-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoT.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0CItemAncestorIterator@@QAE@PAUIShellItem@@@Z @ 0x69AAEC56 (--0CItemAncestorIterator@@QAE@PAUIShellItem@@@Z.c)
 *     ??1CItemAncestorIterator@@QAE@XZ @ 0x69AAED46 (--1CItemAncestorIterator@@QAE@XZ.c)
 *     ?Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z @ 0x69AB06AA (-Next@CItemAncestorIterator@@QAE_NPAPAUIShellItem2@@@Z.c)
 */

int __thiscall _lambda_94ce4168ed43c676914dc11071bc851d_::operator()(int this)
{
  int v2; // esi
  struct IShellItem2 *v3; // esi
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // edi
  int v5; // esi
  unsigned int v6; // edx
  _BYTE v8[16]; // [esp+10h] [ebp-28h] BYREF
  struct IShellItem2 *v9; // [esp+20h] [ebp-18h] BYREF
  const unsigned __int16 *v10[4]; // [esp+24h] [ebp-14h] BYREF
  int v11; // [esp+34h] [ebp-4h]

  CItemAncestorIterator::CItemAncestorIterator((CItemAncestorIterator *)v8, **(struct IShellItem ***)this);
  v11 = 1;
  v9 = 0;
  v2 = 0;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
    if ( !CItemAncestorIterator::Next((CItemAncestorIterator *)v8, &v9) )
      break;
    if ( ++v2 >= 3 )
    {
      v10[0] = 0;
      LOBYTE(v11) = 2;
      v3 = v9;
      GetDisplayName = v9->lpVtbl->GetDisplayName;
      wil::details::unique_storage<wil::details::resource_policy<char *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,char *,char *,0,std::nullptr_t>>::reset(
        v10,
        0);
      v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem2 *, SIGDN, LPWSTR *), struct IShellItem2 *, int, const unsigned __int16 **))GetDisplayName)(
             GetDisplayName,
             v3,
             -2146959359,
             v10);
      if ( v5 < 0 )
      {
        wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v10);
        goto LABEL_11;
      }
      v6 = wcslen(v10[0]);
      if ( v6 > 1 && v10[0][v6 - 1] == 36 )
        **(_BYTE **)(this + 4) = 1;
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>((int *)v10);
      break;
    }
  }
  v5 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  CItemAncestorIterator::~CItemAncestorIterator((CItemAncestorIterator *)v8);
  return v5;
}
