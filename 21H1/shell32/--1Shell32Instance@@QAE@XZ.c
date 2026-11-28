/*
 * XREFs of ??1Shell32Instance@@QAE@XZ @ 0x69A5C61B
 * Callers:
 *     ?GetVersionKey@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x69987CFA (-GetVersionKey@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMe.c)
 *     ?_CreateLinkRetryDesktop@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAGKIPAPAU2@@Z @ 0x69A73D2A (-_CreateLinkRetryDesktop@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PAGKIPAPAU2@@Z.c)
 *     ??0CInfoTip@@QAE@PBGPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A8546D (--0CInfoTip@@QAE@PBGPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?PostAppResetToast@@YGJPBG00@Z @ 0x69AB9381 (-PostAppResetToast@@YGJPBG00@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YGJPBG0@Z @ 0x69AE029D (-_DeleteRecycleBinDirectory@@YGJPBG0@Z.c)
 *     ?Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z @ 0x69B55B90 (-Eject@CMtPtLocal@@UAEJPAUHWND__@@@Z.c)
 *     ?SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z @ 0x69B57D20 (-SetLabel@CMtPtLocal@@UAEJPAUHWND__@@PBG@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AAEJXZ @ 0x69B58F13 (-_ShowElevationDialog@CMtPtLocal@@AAEJXZ.c)
 *     ?_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z @ 0x69B58FD9 (-_TryClassicEject@CMtPtLocal@@AAEJPAXPAUHWND__@@PBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CGJPBG@Z @ 0x69C225B2 (-_NotifyBackgroundFormat@CMountPoint@@CGJPBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CGJPBG@Z @ 0x69C22729 (-_NotifyPreparingEject@CMountPoint@@CGJPBG@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z @ 0x69C45955 (-_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall Shell32Instance::~Shell32Instance(HMODULE *this)
{
  if ( *this )
    FreeLibrary(*this);
}
