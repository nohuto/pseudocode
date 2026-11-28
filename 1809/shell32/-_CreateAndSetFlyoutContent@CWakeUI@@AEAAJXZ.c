/*
 * XREFs of ?_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ @ 0x18045A558
 * Callers:
 *     ?CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z @ 0x180459D20 (-CreateAndShow@CWakeUI@@UEAAJPEAUHWND__@@PEBGPEAUIWakeUIEvents@@@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800136A0 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z @ 0x180459C38 (-Attach@CWakeFlyoutController@@SAJPEAVElement@DirectUI@@PEAUIWakeUI@@PEAUIWakeUIEvents@@@Z.c)
 *     ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x18045A938 (-_SetPopupCommand@CWakeUI@@AEAAJI@Z.c)
 */

__int64 __fastcall CWakeUI::_CreateAndSetFlyoutContent(CWakeUI *this)
{
  int Element; // edi
  int v3; // eax
  DirectUI::Element *v4; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  Element = SHFormatResMessageArgAlloc((__int64)&_ImageBase, 35208LL, (__int64)&hMem, *((_QWORD *)this + 8));
  if ( Element >= 0 )
  {
    Element = (*(__int64 (__fastcall **)(_QWORD, HLOCAL))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9), hMem);
    if ( Element >= 0 )
    {
      Element = CWakeUI::_SetPopupCommand(this, 0x898Au);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    *((DirectUI::DUIXmlParser **)this + 5),
                    L"main",
                    0LL,
                    0LL,
                    0LL,
                    (struct DirectUI::Element **)this + 6);
        if ( Element >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 344LL))(
                 *((_QWORD *)this + 9),
                 *((_QWORD *)this + 6));
          v4 = (DirectUI::Element *)*((_QWORD *)this + 6);
          Element = v3;
          if ( v3 < 0 )
          {
            if ( v4 )
            {
              DirectUI::Element::Destroy(v4, 1);
              *((_QWORD *)this + 6) = 0LL;
            }
          }
          else
          {
            Element = CWakeFlyoutController::Attach(v4, this, *((struct IWakeUIEvents **)this + 3));
          }
        }
      }
    }
    LocalFree(hMem);
  }
  return (unsigned int)Element;
}
