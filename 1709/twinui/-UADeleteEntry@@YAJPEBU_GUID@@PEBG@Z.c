/*
 * XREFs of ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x18020FEB8
 * Callers:
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x18020E960 (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?CleanupHistoryItems@@YAJ_N@Z @ 0x180489FC8 (-CleanupHistoryItems@@YAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x18016F44C (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 */

__int64 __fastcall UADeleteEntry(const _GUID *path, const wchar_t *guidGrp)
{
  HRESULT CachedUserAssist; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellUserAssist> uassist; // [rsp+30h] [rbp+8h] BYREF

  uassist.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uassist);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist(&uassist.ptr_);
  v4 = CachedUserAssist;
  if ( CachedUserAssist >= 0 )
  {
    v5 = uassist.ptr_->DeleteEntry(uassist.ptr_, &GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, guidGrp);
    v4 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x9Fu, "internal\\onecoreuapshell\\private\\inc\\uem.h", v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9Eu,
      "internal\\onecoreuapshell\\private\\inc\\uem.h",
      CachedUserAssist);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&uassist);
  return v4;
}
