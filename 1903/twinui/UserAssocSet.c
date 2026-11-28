/*
 * XREFs of UserAssocSet @ 0x180401154
 * Callers:
 *     SetDefaultAssociation @ 0x180400A18 (SetDefaultAssociation.c)
 *     SetDefaultAssociationForAssocHandler @ 0x180400F3C (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803FFF98 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 */

__int64 __fastcall UserAssocSet(
        UASET extOrUriScheme,
        wchar_t *progId,
        const wchar_t *makeDefaultFlags,
        wil::ReportingKind uasetEnum)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = SetUserAssoc(extOrUriScheme, progId, makeDefaultFlags, uasetEnum);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0xB5u, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v4);
  return v5;
}
