/*
 * XREFs of ?GetTitle@CExplorerSubCommandOverIContextMenu@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802EB980
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu::GetTitle(
        CExplorerSubCommandOverIContextMenu *this,
        struct IShellItemArray *a2,
        char **a3)
{
  unsigned __int64 v4; // r9
  const WCHAR *v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]

  v4 = -1LL;
  v5 = (const WCHAR *)((char *)this + 64);
  do
    ++v4;
  while ( v5[v4] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v5, v4, v7, a3);
}
