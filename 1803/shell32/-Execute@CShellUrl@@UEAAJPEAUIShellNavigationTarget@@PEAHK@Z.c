/*
 * XREFs of ?Execute@CShellUrl@@UEAAJPEAUIShellNavigationTarget@@PEAHK@Z @ 0x1802A7DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18003C880 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?_CanUseAdvParsing@CShellUrl@@AEAAHXZ @ 0x1800ACDB4 (-_CanUseAdvParsing@CShellUrl@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x180289400 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SER_ea_180289400.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802A9150 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CShellUrl::Execute(CShellUrl *this, struct IShellNavigationTarget *a2, int *a3, char a4)
{
  unsigned int v6; // edi
  struct IBindCtx *v10; // r8
  struct IUnknown *v11; // r9
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  int v17; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+24h] [rbp-44h] BYREF
  struct IUnknown *v19; // [rsp+28h] [rbp-40h] BYREF

  v6 = (a4 & 1) << 17;
  if ( !a2 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6)
    || !CShellUrl::_CanUseAdvParsing(this)
    || (unsigned int)SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)this + 6), v10, 671088640) )
  {
    goto LABEL_11;
  }
  if ( a3 )
    *a3 = 1;
  v11 = 0LL;
  v19 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v18 = 0;
    v17 = 64;
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
      (CThreadBindCtxLifetime **)&v19,
      &v18,
      &v17);
    v11 = v19;
  }
  v12 = CShellUrl::_PidlShellExec(this, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 6), v6, v11);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v19);
  if ( v12 )
  {
LABEL_11:
    if ( a3 )
      *a3 = 0;
    v13 = *((_QWORD *)this + 6);
    v14 = *((_DWORD *)this + 26) | 0x10u;
    v15 = *(_QWORD *)a2;
    if ( v13 )
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, __int64, __int64))(v15 + 64))(
                             a2,
                             v13,
                             v14);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(struct IShellNavigationTarget *, _QWORD, __int64))(v15 + 56))(
                             a2,
                             *((_QWORD *)this + 2),
                             v14);
  }
  return v12;
}
