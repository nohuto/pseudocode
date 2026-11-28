/*
 * XREFs of ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x1801E61B4
 * Callers:
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x1801E77D8 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x1801E6598 (-Copy@CString@@QEAAJPEB_W@Z.c)
 */

CString *__fastcall CString::operator=(CString *a1, const wchar_t **a2)
{
  int pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)CString::Copy(a1, *a2) < 0 )
  {
    pExceptionObject = -2147024882;
    throw (long *)&pExceptionObject;
  }
  return a1;
}
