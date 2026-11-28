/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18049BA70
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::GetTitle(CNewItemSubCommand *this, struct IShellItemArray *a2, char **a3)
{
  unsigned __int64 v4; // r9
  const WCHAR *v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v4 = -1LL;
  v5 = (const WCHAR *)((char *)this + 12);
  do
    ++v4;
  while ( v5[v4] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, 0LL, v5, v4, v7, a3);
}
