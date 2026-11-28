/*
 * XREFs of ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x180106B20
 * Callers:
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1801061B0 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     ?OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180106430 (-OnListenedEvent@CActivationErrorPopup@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CActivationErrorPopup::_Close(CActivationErrorPopup *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 96);
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 328LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
