/*
 * XREFs of ??R_lambda_023e6560433bdcaa52b327b627db6a3a_@@QBEJXZ @ 0x699855AC
 * Callers:
 *     ??R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ @ 0x69985BB5 (--R_lambda_ea22ab34853198631ddadb13bd50ddb3_@@QBEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ @ 0x698B23A0 (--1-$com_ptr_t@UIShellItem2@@Uerr_returncode_policy@wil@@@wil@@QAE@XZ.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall _lambda_023e6560433bdcaa52b327b627db6a3a_::operator()(unsigned __int16 ***this)
{
  unsigned __int16 **v1; // eax
  char v2; // bl
  int v3; // esi
  void *v4; // eax
  void *v5; // eax
  int v6; // edi
  int v7; // ecx
  int v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-48h]
  const char *v11; // [esp+4h] [ebp-44h]
  int v12; // [esp+8h] [ebp-40h]
  LPCITEMIDLIST *p_pidl; // [esp+10h] [ebp-38h] BYREF
  int v14; // [esp+14h] [ebp-34h] BYREF
  char v15; // [esp+18h] [ebp-30h]
  unsigned __int16 ***v16; // [esp+1Ch] [ebp-2Ch]
  LPCITEMIDLIST v17[4]; // [esp+20h] [ebp-28h] BYREF
  LPCITEMIDLIST pidl; // [esp+30h] [ebp-18h] BYREF
  void *ppv[4]; // [esp+34h] [ebp-14h] BYREF
  int v20; // [esp+44h] [ebp-4h]

  v16 = this;
  pidl = 0;
  v20 = 0;
  v1 = *this;
  p_pidl = &pidl;
  v2 = 1;
  v14 = 0;
  v15 = 1;
  v3 = SHILCloneFirst(*v1, &v14);
  wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&p_pidl);
  if ( v3 >= 0 )
  {
    LOBYTE(v20) = 1;
    ppv[0] = 0;
    v4 = (void *)SHCreateItemFromIDList(pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
    v3 = (int)v4;
    if ( (int)v4 >= 0 )
    {
      v5 = (void *)(*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPCITEMIDLIST *))(*(_DWORD *)ppv[0] + 56))(
                     *(_DWORD *)(*(_DWORD *)ppv[0] + 56),
                     ppv[0],
                     &PKEY_NamespaceCLSID,
                     v17);
      v6 = (int)v5;
      if ( (int)v5 >= 0 )
      {
        v7 = 0;
        while ( v17[v7] == *((LPCITEMIDLIST *)&CLSID_ControlPanel.Data1 + v7) )
        {
          if ( ++v7 == 4 )
            goto LABEL_17;
        }
        v8 = 0;
        while ( v17[v8] == *((LPCITEMIDLIST *)&CLSID_ControlPanelCategory.Data1 + v8) )
        {
          if ( ++v8 == 4 )
            goto LABEL_17;
        }
        v2 = 0;
LABEL_17:
        v3 = 0;
        *(_BYTE *)v16[1] = v2;
      }
      else
      {
        v3 = -2147023728;
        if ( v5 != (void *)-2147023728 )
        {
          wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"Shell\\inc\\darkmodeutil.h", v5, v10, v11, v12);
          v3 = v6;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"Shell\\inc\\darkmodeutil.h", v4, v10, v11, v12);
    }
    wil::com_ptr_t<IShellItem2,wil::err_returncode_policy>::~com_ptr_t<IShellItem2,wil::err_returncode_policy>((int *)ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"Shell\\inc\\darkmodeutil.h", (void *)v3, v10, v11, v12);
  }
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&pidl,
    0);
  return v3;
}
