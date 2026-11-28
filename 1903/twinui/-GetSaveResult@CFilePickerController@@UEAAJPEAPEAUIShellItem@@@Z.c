/*
 * XREFs of ?GetSaveResult@CFilePickerController@@UEAAJPEAPEAUIShellItem@@@Z @ 0x180347D30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::GetSaveResult(CFilePickerController *this, IShellItem **ppItem)
{
  IShellItem *ptr; // rcx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *ppItem = 0LL;
  ptr = this->_spsiSaveResult.ptr_;
  if ( !ptr )
  {
    v3 = -2147023728;
    v4 = 1047;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\picker\\filepickercontroller.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = ptr->QueryInterface(ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppItem);
  if ( v3 < 0 )
  {
    v4 = 1048;
    goto LABEL_3;
  }
  return 0LL;
}
