/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x1803941D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___ @ 0x180393A10 (CAssocArray--_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___.c)
 *     CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___ @ 0x180393DE8 (CAssocArray--_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___.c)
 *     _CopyDataOut @ 0x180394A38 (_CopyDataOut.c)
 */

__int64 __fastcall CAssocArray::GetData(
        CAssocArray *this,
        char a2,
        enum ASSOCDATA a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int *a6)
{
  unsigned int v7; // edx
  const unsigned __int16 *v8; // rax
  LPVOID v9; // rcx
  int v10; // edi
  void *v11; // rbx
  unsigned int AllElements__lambda_3b9cd9844cf1772c3628865433912c6e; // ebx
  int v13; // eax
  __int64 v15; // rdx
  void *v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  void **v18; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v7 = a3 - 1;
  v8 = a4;
  if ( a3 <= 0 || v7 >= 6 )
  {
    AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = -2147024809;
    v15 = 487LL;
  }
  else
  {
    if ( a6 )
    {
      pv = 0LL;
      if ( !a4 )
        v8 = (const unsigned __int16 *)*((_QWORD *)&unk_180534250 + 2 * (int)v7 + 1);
      v16 = 0LL;
      v17 = 1;
      v18 = &v16;
      v10 = CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___(
              (CAssocArray *)((char *)this - 8),
              *((_DWORD *)&unk_180534250 + 4 * (int)v7),
              v8,
              &v18);
      if ( v17 )
      {
        v11 = v16;
        v9 = pv;
        if ( v16 != pv )
        {
          if ( pv )
            CoTaskMemFree(pv);
          pv = v11;
        }
      }
      AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = -2147023741;
      if ( v10 == -2147023741 )
        goto LABEL_16;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DC,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
          (const char *)(unsigned int)v10);
        AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = v10;
        goto LABEL_16;
      }
      LOBYTE(v9) = (a2 & 0x20) != 0;
      v13 = CopyDataOut(v9, pv, a5, a6);
      AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DD,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
          (const char *)(unsigned int)v13);
LABEL_16:
        if ( pv )
          CoTaskMemFree(pv);
        return AllElements__lambda_3b9cd9844cf1772c3628865433912c6e;
      }
      if ( pv )
        CoTaskMemFree(pv);
      return 0LL;
    }
    if ( !a4 )
      v8 = (const unsigned __int16 *)*((_QWORD *)&unk_180534250 + 2 * (int)v7 + 1);
    AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___(
                                                             (CAssocArray *)((char *)this - 8),
                                                             *((_DWORD *)&unk_180534250 + 4 * (int)v7),
                                                             v8);
    if ( (AllElements__lambda_3b9cd9844cf1772c3628865433912c6e & 0x80000000) == 0 )
      return 0LL;
    v15 = 481LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
    (const char *)AllElements__lambda_3b9cd9844cf1772c3628865433912c6e);
  return AllElements__lambda_3b9cd9844cf1772c3628865433912c6e;
}
