/*
 * XREFs of ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z @ 0x1801CD590
 * Callers:
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ @ 0x1801CBD9C (-DeleteLocalHistory@CSettingsManager@@QEAAJXZ.c)
 *     ?CleanupHistoryItems@@YAJ_N@Z @ 0x18042B318 (-CleanupHistoryItems@@YAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x1801CC5AC (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 */

__int64 __fastcall UADeleteEntry(const _GUID *path, const wchar_t *guidGrp)
{
  HRESULT CachedUserAssist; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellUserAssist> uassist; // [rsp+30h] [rbp+8h] BYREF

  uassist.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uassist);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist(&uassist.ptr_);
  v4 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v5 = 158;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "internal\\onecoreuapshell\\private\\inc\\uem.h", CachedUserAssist);
    goto LABEL_6;
  }
  CachedUserAssist = uassist.ptr_->DeleteEntry(uassist.ptr_, &GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2, guidGrp);
  v4 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v5 = 159;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uassist);
  return v4;
}
