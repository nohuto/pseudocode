/*
 * XREFs of ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18042CF7C
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18042CC04 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x1801CC5AC (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 */

__int64 __fastcall UAFireEvent(const _GUID *eCmd, tagUAEVENT path, const wchar_t *timeElapsed, unsigned int guidGrp)
{
  HRESULT CachedUserAssist; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellUserAssist> uassist; // [rsp+40h] [rbp+8h] BYREF

  uassist.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uassist);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist(&uassist.ptr_);
  v8 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v9 = 137;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "internal\\onecoreuapshell\\private\\inc\\uem.h", CachedUserAssist);
    goto LABEL_6;
  }
  CachedUserAssist = uassist.ptr_->FireEvent(
                       uassist.ptr_,
                       &GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2,
                       path,
                       timeElapsed,
                       guidGrp);
  v8 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v9 = 138;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uassist);
  return v8;
}
