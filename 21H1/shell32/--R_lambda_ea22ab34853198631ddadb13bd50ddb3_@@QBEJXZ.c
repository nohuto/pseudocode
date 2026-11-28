/*
 * XREFs of ??R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ @ 0x69985BB5
 * Callers:
 *     ?Run@?$functor_wrapper_other@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@J@details@wil@@UAEJXZ @ 0x69986710 (-Run@-$functor_wrapper_other@AAV_lambda_ea22ab34853198631ddadb13bd50ddb3_@@J@details@wil@@UAEJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x69947000 (-GetItemNamespaceCLSID@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_023e6560433bdcaa52b327b627db6a3a_@@QBEJXZ @ 0x699855AC (--R_lambda_023e6560433bdcaa52b327b627db6a3a_@@QBEJXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall _lambda_ea22ab34853198631ddadb13bd50ddb3_::operator()(IUnknown ***this)
{
  IUnknown **v2; // eax
  HRESULT ItemNamespaceCLSID; // esi
  void *v4; // eax
  char *v6; // esi
  IUnknown *v7; // [esp-8h] [ebp-7Ch]
  const struct _GUID *v8; // [esp+0h] [ebp-74h]
  const char *v9; // [esp+4h] [ebp-70h]
  int v10; // [esp+8h] [ebp-6Ch]
  unsigned __int16 **v11[2]; // [esp+10h] [ebp-64h] BYREF
  LPCITEMIDLIST *p_pidl; // [esp+18h] [ebp-5Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+1Ch] [ebp-58h] BYREF
  char v14; // [esp+20h] [ebp-54h]
  LPCITEMIDLIST v15; // [esp+24h] [ebp-50h] BYREF
  GUID v16; // [esp+28h] [ebp-4Ch] BYREF
  void *ppv; // [esp+38h] [ebp-3Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+3Ch] [ebp-38h] BYREF
  char v19; // [esp+43h] [ebp-31h] BYREF
  _DWORD v20[4]; // [esp+44h] [ebp-30h] BYREF
  GUID v21; // [esp+54h] [ebp-20h]
  char v22; // [esp+64h] [ebp-10h] BYREF
  int v23; // [esp+70h] [ebp-4h]

  v2 = *this;
  if ( **this )
  {
    pidl = 0;
    v23 = 0;
    p_pidl = &pidl;
    v7 = *v2;
    ppidl = 0;
    v14 = 1;
    ItemNamespaceCLSID = SHGetIDListFromObject(v7, &ppidl);
    wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&p_pidl);
    if ( ItemNamespaceCLSID < 0 )
    {
LABEL_8:
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&pidl,
        0);
      return ItemNamespaceCLSID;
    }
    v15 = pidl;
    v11[0] = (unsigned __int16 **)&v15;
    v19 = 0;
    v11[1] = (unsigned __int16 **)&v19;
    _lambda_023e6560433bdcaa52b327b627db6a3a_::operator()(v11);
    *(_BYTE *)this[1] = v19;
    if ( !*(_BYTE *)this[1] )
    {
      LOBYTE(v23) = 1;
      ppv = 0;
      v4 = (void *)SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      ItemNamespaceCLSID = (HRESULT)v4;
      if ( (int)v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"Shell\\inc\\darkmodeutil.h",
          v4,
          (unsigned int)v8,
          v9,
          v10);
LABEL_7:
        wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&ppv);
        goto LABEL_8;
      }
      v20[0] = -121459909;
      v20[1] = 1104811964;
      v20[2] = -1657579369;
      v20[3] = -2010267779;
      v21 = CLSID_ResultsFolder;
      ItemNamespaceCLSID = GetItemNamespaceCLSID((_DWORD **)ppv, &v16);
      if ( ItemNamespaceCLSID < 0 )
        goto LABEL_7;
      v6 = (char *)v20;
      while ( !IsEqualGUID(v8, (const struct _GUID *)v9) )
      {
        v6 += 16;
        if ( v6 == &v22 )
          goto LABEL_14;
      }
      *(_BYTE *)this[1] = 1;
LABEL_14:
      wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)&ppv);
    }
    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&pidl,
      0);
  }
  return 0;
}
