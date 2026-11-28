/*
 * XREFs of _std::make_shared_NotesManager::ViewInfo_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___&_Microsoft::WRL::ComPtr_IApplicationFrameWrapper__&__::_1_::dtor$1 @ 0x1802B05DB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801353E4 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_NotesManager::ViewInfo_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____Microsoft::WRL::ComPtr_IApplicationFrameWrapper_____::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(*(_QWORD *)(a2 + 64));
  }
}
