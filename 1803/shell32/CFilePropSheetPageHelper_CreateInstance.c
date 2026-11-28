/*
 * XREFs of CFilePropSheetPageHelper_CreateInstance @ 0x1802EC910
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CFilePropSheetPageHelper@@UEAAKXZ @ 0x1802DDD70 (-Release@CFilePropSheetPageHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CFilePropSheetPageHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _DWORD *v5; // rbx
  HRESULT v6; // eax
  unsigned int v7; // edi
  __int64 v8; // r9
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v5[2] = 1;
    *(_QWORD *)v5 = &CFilePropSheetPageHelper::`vftable';
    v6 = QISearch(v5, &`CFilePropSheetPageHelper::QueryInterface'::`2'::qit, a2, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_7;
    }
    v8 = (unsigned int)v6;
    v9 = 3737LL;
  }
  else
  {
    v7 = -2147024882;
    v5 = 0LL;
    v8 = 2147942414LL;
    v9 = 3736LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (__int64)"shell\\shell32\\mulprsht.cpp", (const char *)v8);
LABEL_7:
  if ( v5 )
    CFilePropSheetPageHelper::Release((CFilePropSheetPageHelper *)v5);
  return v7;
}
