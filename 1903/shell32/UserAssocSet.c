/*
 * XREFs of UserAssocSet @ 0x180032134
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x180031FC8 (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1801A6058 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BA3E4 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803BA724 (-ApplyDefaultsForExtension@@YAJXZ.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BCB10 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?Delete@CFTAssocInfo@@UEAAJK@Z @ 0x18047E9E0 (-Delete@CFTAssocInfo@@UEAAJK@Z.c)
 *     SetDefaultAssociation @ 0x1804FCBA0 (SetDefaultAssociation.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1804FD0B0 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180032210 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 UserAssocSet()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = SetUserAssoc();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB5,
    (unsigned int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
    (const char *)(unsigned int)v0,
    v3);
  return v1;
}
