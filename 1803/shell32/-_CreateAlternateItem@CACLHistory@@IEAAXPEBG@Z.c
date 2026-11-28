/*
 * XREFs of ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x180318DB4
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x180318F08 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DSA_GetItem @ 0x18009FAC0 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x180318AEC (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 */

void __fastcall CACLHistory::_CreateAlternateItem(CACLHistory *this, const unsigned __int16 *a2)
{
  char **v4; // rsi
  const WCHAR *v5; // r8
  unsigned __int64 v6; // r9
  struct _DSA *v7; // rdi
  int v8; // ebp
  __int64 v9; // [rsp+20h] [rbp-58h]
  PCWSTR pitem; // [rsp+30h] [rbp-48h] BYREF
  int nChar; // [rsp+38h] [rbp-40h]
  PCWSTR psz1; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+48h] [rbp-30h]

  if ( *(_DWORD *)a2 == 3080239 )
  {
    v4 = (char **)((char *)this + 32);
    v5 = a2 + 2;
    v6 = -1LL;
    do
      ++v6;
    while ( v5[v6] );
LABEL_15:
    _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v5, v6, v9, v4);
    return;
  }
  v7 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v7 || (CACLHistory::_CreateAlternateData(this), (v7 = (struct _DSA *)*((_QWORD *)this + 6)) != 0LL) )
  {
    v8 = 0;
    if ( *(int *)v7 > 0 )
    {
      while ( 1 )
      {
        memset_0(&pitem, 0, 0x20uLL);
        if ( DSA_GetItem(v7, v8, &pitem) )
        {
          if ( !StrCmpNIW(pitem, a2, nChar) && !StrCmpNIW(psz1, &a2[nChar], v13) )
            break;
        }
        v7 = (struct _DSA *)*((_QWORD *)this + 6);
        if ( ++v8 >= *(_DWORD *)v7 )
          return;
      }
      v4 = (char **)((char *)this + 32);
      v6 = -1LL;
      v5 = &a2[nChar];
      do
        ++v6;
      while ( v5[v6] );
      goto LABEL_15;
    }
  }
}
