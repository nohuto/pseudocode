/*
 * XREFs of ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x18027DA98
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x18027EDFC (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180280F9C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::TryGetProgIdFromHandler(
        CImmersiveOpenWithUI *this,
        IAssocHandler *assocHandler,
        wchar_t **progIdString)
{
  HRESULT v5; // eax
  int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectWithProgID> openWithProgID; // [rsp+30h] [rbp+8h] BYREF

  *progIdString = 0LL;
  openWithProgID.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&openWithProgID);
  v5 = assocHandler->QueryInterface(assocHandler, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, (void **)&openWithProgID);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = openWithProgID.ptr_->GetProgID(openWithProgID.ptr_, progIdString);
    if ( v6 >= 0 )
      v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA25u,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&openWithProgID);
  return (unsigned int)v6;
}
