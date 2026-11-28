/*
 * XREFs of ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1800ACC40
 * Callers:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1800ACCB0 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ACAEC (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::GetUrlAlloc(CShellUrl *this, char **a2)
{
  char **v2; // rdi
  __int64 result; // rax
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v2 = a2;
  if ( *((_QWORD *)this + 2)
    || ((a2 = (char **)*((_QWORD *)this + 6)) == 0LL
      ? (result = 2147500037LL)
      : (result = CShellUrl::_GenerateUrl((LPWSTR *)this, (const struct _ITEMIDLIST_ABSOLUTE *)a2)),
        (int)result >= 0) )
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
