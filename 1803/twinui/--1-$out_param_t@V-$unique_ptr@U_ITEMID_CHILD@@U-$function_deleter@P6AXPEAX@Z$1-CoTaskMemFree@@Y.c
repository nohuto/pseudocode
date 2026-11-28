/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800DE448
 * Callers:
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$4 @ 0x1800E1670 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$4.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$7 @ 0x1800E1694 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$7.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$9 @ 0x1800E16AC (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$9.c)
 *     _CopyAllMissingSupplementalHiddenData_::_1_::dtor$2_0 @ 0x1800E1851 (_CopyAllMissingSupplementalHiddenData_--_1_--dtor$2_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x1800E2A39 (_wil--GetAbsoluteIdList_--_1_--dtor$1.c)
 *     _wil::GetChildIdList_::_1_::dtor$2 @ 0x1800E2F8E (_wil--GetChildIdList_--_1_--dtor$2.c)
 *     ?GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@@@Z @ 0x180216C90 (-GetContextMenu@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEAPEAUIJumpViewContextMenuWrapper@.c)
 *     ?InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@UtagPOINT@@@Z @ 0x180216EE0 (-InvokeShellItem@CJumpViewExecuteHelper@@UEAAJPEAUIShellItem@@PEBGPEAUIUnknown@@PEAUHWND__@@Utag.c)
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
