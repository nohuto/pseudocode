/*
 * XREFs of ??R_lambda_f98a41cc77fd6da775148954270d235a_@@QBEJXZ @ 0x6999052E
 * Callers:
 *     ?TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z @ 0x69965B2F (-TryGetRestrictionAccessHKEY@@YGJW4NamespaceRestrictionCategory@@PBGPAPAUHKEY__@@2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PBG2PAPAUHKEY__@@@Z @ 0x69965CD2 (-TryGetRestrictionAccessHKEYWorker@@YGJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x69965F2F (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-R.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

void *__thiscall _lambda_f98a41cc77fd6da775148954270d235a_::operator()(int this)
{
  void *RestrictionAccessHKEYWorker; // eax
  void *v3; // edi
  void *v5; // esi
  unsigned int v6; // [esp+0h] [ebp-34h]
  const char *v7; // [esp+4h] [ebp-30h]
  int v8; // [esp+8h] [ebp-2Ch]
  int v9; // [esp+10h] [ebp-24h] BYREF
  int v10; // [esp+14h] [ebp-20h] BYREF
  char v11; // [esp+18h] [ebp-1Ch]
  int v12; // [esp+1Ch] [ebp-18h] BYREF
  int v13; // [esp+20h] [ebp-14h] BYREF
  char v14; // [esp+24h] [ebp-10h]
  int v15; // [esp+30h] [ebp-4h]

  v12 = *(_DWORD *)(this + 8);
  v13 = 0;
  v14 = 1;
  v15 = 0;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(
                                  1,
                                  **(_DWORD **)this,
                                  **(_DWORD **)(this + 4),
                                  **(LSTATUS (__stdcall ***)(HKEY))(this + 4),
                                  &v13);
  v15 = -1;
  v3 = RestrictionAccessHKEYWorker;
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&v12);
  if ( (int)v3 >= 0 )
  {
    if ( **(_DWORD **)(this + 8)
      && (v9 = *(_DWORD *)(this + 12),
          v10 = 0,
          v11 = 1,
          v15 = 1,
          v5 = TryGetRestrictionAccessHKEYWorker(
                 2,
                 **(_DWORD **)this,
                 **(_DWORD **)(this + 4),
                 **(LSTATUS (__stdcall ***)(HKEY))(this + 4),
                 &v10),
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(&v9),
          (int)v5 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        v5,
        v6,
        v7,
        v8);
      return v5;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      v3,
      v6,
      v7,
      v8);
    return v3;
  }
}
