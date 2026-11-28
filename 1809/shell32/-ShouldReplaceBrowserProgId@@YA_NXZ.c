/*
 * XREFs of ?ShouldReplaceBrowserProgId@@YA_NXZ @ 0x18011EB54
 * Callers:
 *     ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x18002F22C (-SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z.c)
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BBF3C (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803BE340 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18011CBEC (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@SA_NXZ @ 0x18011D2FC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil.c)
 */

char __fastcall ShouldReplaceBrowserProgId(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::__private_IsEnabled(a1) )
    return IsBrowserReplacementFeaturePresent(v1) != 0;
  return v2;
}
