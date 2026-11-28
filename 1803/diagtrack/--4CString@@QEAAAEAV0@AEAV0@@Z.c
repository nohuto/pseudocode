/*
 * XREFs of ??4CString@@QEAAAEAV0@AEAV0@@Z @ 0x180186838
 * Callers:
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x180187E50 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x180186C28 (-Copy@CString@@QEAAJPEBG@Z.c)
 */

CString *__fastcall CString::operator=(CString *a1, const unsigned __int16 **a2)
{
  int pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)CString::Copy(a1, *a2) < 0 )
  {
    pExceptionObject = -2147024882;
    throw (long *)&pExceptionObject;
  }
  return a1;
}
