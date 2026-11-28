/*
 * XREFs of ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1800D2F30
 * Callers:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1800D2E80 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D2F98 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall CShellUrl::GetUrlAlloc(CShellUrl *this, char **a2)
{
  char **v2; // rdi
  int result; // eax
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v2 = a2;
  if ( *((_QWORD *)this + 2)
    || ((a2 = (char **)*((_QWORD *)this + 6)) == 0LL
      ? (result = -2147467259)
      : (result = CShellUrl::_GenerateUrl(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2)),
        result >= 0) )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 2);
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v5, v6, v7, v2);
  }
  return result;
}
