/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180402530
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___ @ 0x180401D3C (CAssocArray--_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___.c)
 *     CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___ @ 0x18040212C (CAssocArray--_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___.c)
 *     _CopyDataOut @ 0x180402E04 (_CopyDataOut.c)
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
  void *v9; // rcx
  int v10; // edi
  unsigned int AllElements__lambda_3b9cd9844cf1772c3628865433912c6e; // ebx
  int v12; // eax
  void *v13; // rcx
  void *v14; // rcx
  __int64 v16; // rdx
  void *v17; // [rsp+28h] [rbp-28h] BYREF
  char v18; // [rsp+30h] [rbp-20h]
  void **v19; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v7 = a4;
  if ( a3 <= 0 || (unsigned int)(a3 - 1) >= 6 )
  {
    AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = -2147024809;
    v16 = 487LL;
  }
  else
  {
    v8 = a3 - 1LL;
    if ( a6 )
    {
      pv = 0LL;
      if ( !a4 )
        v7 = (const unsigned __int16 *)*((_QWORD *)&unk_1805AF590 + 2 * v8 + 1);
      v17 = 0LL;
      v18 = 1;
      v19 = &v17;
      v10 = CAssocArray::_QueryAllElements__lambda_b5ad21445389323fc60cd5fdceb4cd75___(
              (CAssocArray *)((char *)this - 8),
              *((_DWORD *)&unk_1805AF590 + 4 * v8),
              v7,
              &v19);
      if ( v18 )
      {
        v9 = pv;
        pv = v17;
        if ( v9 )
          CoTaskMemFree(v9);
      }
      AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = -2147023741;
      if ( v10 == -2147023741 )
        goto LABEL_14;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DC,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
          (const char *)(unsigned int)v10);
        AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = v10;
        goto LABEL_14;
      }
      LOBYTE(v9) = (a2 & 0x20) != 0;
      v12 = CopyDataOut(v9, pv, a5, a6);
      AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DD,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
          (const char *)(unsigned int)v12);
LABEL_14:
        v13 = pv;
        pv = 0LL;
        if ( v13 )
          CoTaskMemFree(v13);
        return AllElements__lambda_3b9cd9844cf1772c3628865433912c6e;
      }
      v14 = pv;
      pv = 0LL;
      if ( v14 )
        CoTaskMemFree(v14);
      return 0LL;
    }
    if ( !a4 )
      v7 = (const unsigned __int16 *)*((_QWORD *)&unk_1805AF590 + 2 * v8 + 1);
    AllElements__lambda_3b9cd9844cf1772c3628865433912c6e = CAssocArray::_QueryAllElements__lambda_3b9cd9844cf1772c3628865433912c6e___(
                                                             (CAssocArray *)((char *)this - 8),
                                                             *((_DWORD *)&unk_1805AF590 + 4 * v8),
                                                             v7);
    if ( (AllElements__lambda_3b9cd9844cf1772c3628865433912c6e & 0x80000000) == 0 )
      return 0LL;
    v16 = 481LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\assocarray.cpp",
    (const char *)AllElements__lambda_3b9cd9844cf1772c3628865433912c6e);
  return AllElements__lambda_3b9cd9844cf1772c3628865433912c6e;
}
