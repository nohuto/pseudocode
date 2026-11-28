/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801369E8
 * Callers:
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$4 @ 0x180139D24 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$4.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$7 @ 0x180139D48 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$7.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$9 @ 0x180139D60 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$9.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$2_0 @ 0x180139F2A (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$2_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x18013B2FD (_wil--GetAbsoluteIdList_--_1_--dtor$1.c)
 *     _wil::GetChildIdList_::_1_::dtor$2 @ 0x18013B8B4 (_wil--GetChildIdList_--_1_--dtor$2.c)
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x1802861A0 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 *     ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x180286410 (-InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@Utag.c)
 *     _TileIconLoader::GetBitmapFromExtractIcon_::_1_::dtor$1 @ 0x1803FA820 (_TileIconLoader--GetBitmapFromExtractIcon_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        void ***a1)
{
  void **v1; // rbx
  void **v2; // rdi
  void **v3; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    v2 = *a1;
    v3 = (void **)**a1;
    if ( v1 != v3 )
    {
      if ( v3 )
        CoTaskMemFree(v3);
      *v2 = v1;
    }
  }
}
