/*
 * XREFs of ?EnsureShellItem@CallingAppHandler@@AEAAJXZ @ 0x18026C8C0
 * Callers:
 *     ?GetItem@CallingAppHandler@@UEAAJPEAPEAUIShellItem@@@Z @ 0x18026D130 (-GetItem@CallingAppHandler@@UEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetUIName@CallingAppHandler@@UEAAJPEAPEAG@Z @ 0x18026D3F0 (-GetUIName@CallingAppHandler@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CallingAppHandler::EnsureShellItem(CallingAppHandler *this)
{
  unsigned int v1; // ebx
  int v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( this->m_shellItem.ptr_ )
  {
    return 0;
  }
  else
  {
    v2 = SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           this->m_appId.m_ptr,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&this->m_shellItem.ptr_);
    v1 = v2;
    if ( v2 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xB5u,
        "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        v2);
  }
  return v1;
}
