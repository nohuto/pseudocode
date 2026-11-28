/*
 * XREFs of ?CancelMenu@CMenuAgent@@QEAAXPEBX@Z @ 0x1804AE640
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1804AE6A8 (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?OnSelect@CTrackPopupBar@@UEAAJK@Z @ 0x1804AE930 (-OnSelect@CTrackPopupBar@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMenuAgent::CancelMenu(CMenuAgent *this, void *a2)
{
  if ( qword_1805FF5D8 == a2 && hWnd )
  {
    PostMessageW(hWnd, 0x1Fu, 0LL, 0LL);
    dword_1805FF5E0 |= 1u;
    if ( qword_1805FF5D0 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1805FF5D0 + 80LL))(
        qword_1805FF5D0,
        (qword_1805FF5C8 + 136) & -(__int64)(qword_1805FF5C8 != 0),
        0LL);
  }
}
