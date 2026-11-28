/*
 * XREFs of UserAssocSet @ 0x1803CDBE4
 * Callers:
 *     SetDefaultAssociation @ 0x1803CD4A0 (SetDefaultAssociation.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803CD9C8 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803CC988 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall UserAssocSet(__int64 a1, WCHAR *a2, const unsigned __int16 *a3, int a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SetUserAssoc(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC3,
    (__int64)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
