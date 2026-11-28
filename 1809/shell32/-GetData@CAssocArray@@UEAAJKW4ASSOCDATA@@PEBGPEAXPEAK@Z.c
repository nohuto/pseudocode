/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180402F00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___ @ 0x18040270C (CAssocArray--_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___.c)
 *     CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___ @ 0x180402AFC (CAssocArray--_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___.c)
 *     _CopyDataOut @ 0x1804037F4 (_CopyDataOut.c)
 */

__int64 __fastcall CAssocArray::GetData(
        CAssocArray *this,
        char a2,
        int a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v7; // rax
  __int64 v8; // rdx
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

  v7 = a4;
  if ( a3 <= 0 || (unsigned int)(a3 - 1) >= 6 )
  {
    AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = -2147024809;
    v15 = 487LL;
  }
  else
  {
    v8 = a3 - 1LL;
    if ( a6 )
    {
      pv = 0LL;
      if ( !a4 )
        v7 = (const unsigned __int16 *)*((_QWORD *)&unk_1805ACE50 + 2 * v8 + 1);
      v16 = 0LL;
      v17 = 1;
      v18 = &v16;
      v10 = CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___(
              (CAssocArray *)((char *)this - 8),
              *((_DWORD *)&unk_1805ACE50 + 4 * v8),
              v7,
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
          476LL,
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
          477LL,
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
      v7 = (const unsigned __int16 *)*((_QWORD *)&unk_1805ACE50 + 2 * v8 + 1);
    AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___(
                                                             (CAssocArray *)((char *)this - 8),
                                                             *((_DWORD *)&unk_1805ACE50 + 4 * v8),
                                                             v7);
    if ( (AllElements__lambda_3b9cd9844cf1772c3628865433912c6e & 0x80000000) == 0 )
      return 0LL;
    v15 = 481LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
    (const char *)AllElements__lambda_3b9cd9844cf1772c3628865433912c6e);
  return AllElements__lambda_3b9cd9844cf1772c3628865433912c6e;
}
