/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x18044BC90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_3b9cd9844cf1772c3628865433912c6e_@@@Z @ 0x18044B3F0 (--$_QueryAllElements@V_lambda_3b9cd9844cf1772c3628865433912c6e_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@Z @ 0x18044B7E0 (--$_QueryAllElements@V_lambda_b5ad21445389323fc60cd5fdceb4cd75_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     _CopyDataOut @ 0x18044C638 (_CopyDataOut.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocArray::GetData(
        CAssocArray *this,
        char a2,
        int a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // rax
  CAssocArray *v8; // r10
  __int64 v9; // rcx
  void *v10; // rcx
  int v11; // edi
  unsigned int All; // ebx
  int v13; // eax
  void *v14; // rcx
  void *v15; // rcx
  __int64 v17; // rdx
  void *v18; // [rsp+28h] [rbp-28h] BYREF
  char v19; // [rsp+30h] [rbp-20h]
  void **v20; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v6 = a4;
  if ( a3 <= 0 || (unsigned int)(a3 - 1) >= 6 )
  {
    All = -2147024809;
    v17 = 497LL;
  }
  else
  {
    v8 = (CAssocArray *)((char *)this - 8);
    v9 = a3 - 1LL;
    if ( a6 )
    {
      pv = 0LL;
      v19 = 1;
      if ( !a4 )
        v6 = (const unsigned __int16 *)*((_QWORD *)&unk_1805D9350 + 2 * v9 + 1);
      v18 = 0LL;
      v20 = &v18;
      v11 = CAssocArray::_QueryAllElements<_lambda_b5ad21445389323fc60cd5fdceb4cd75_>(
              v8,
              *((_DWORD *)&unk_1805D9350 + 4 * v9),
              v6,
              &v20);
      if ( v19 )
      {
        v10 = pv;
        pv = v18;
        if ( v10 )
          CoTaskMemFree(v10);
      }
      All = -2147023741;
      if ( v11 == -2147023741 )
        goto LABEL_14;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E6,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
          (const char *)(unsigned int)v11);
        All = v11;
        goto LABEL_14;
      }
      LOBYTE(v10) = (a2 & 0x20) != 0;
      v13 = CopyDataOut(v10, pv, a5, a6);
      All = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E7,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
          (const char *)(unsigned int)v13);
LABEL_14:
        v14 = pv;
        pv = 0LL;
        if ( v14 )
          CoTaskMemFree(v14);
        return All;
      }
      v15 = pv;
      pv = 0LL;
      if ( v15 )
        CoTaskMemFree(v15);
      return 0LL;
    }
    if ( !a4 )
      v6 = (const unsigned __int16 *)*((_QWORD *)&unk_1805D9350 + 2 * v9 + 1);
    All = CAssocArray::_QueryAllElements<_lambda_3b9cd9844cf1772c3628865433912c6e_>(
            v8,
            *((_DWORD *)&unk_1805D9350 + 4 * v9),
            v6);
    if ( (All & 0x80000000) == 0 )
      return 0LL;
    v17 = 491LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocarray.cpp",
    (const char *)All);
  return All;
}
