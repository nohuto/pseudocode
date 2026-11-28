/*
 * XREFs of ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18038CB68
 * Callers:
 *     ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18038A150 (-OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_DoAction@ViewControl@@AEAAXH@Z @ 0x18038B5C4 (-_DoAction@ViewControl@@AEAAXH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800A5788 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x18038A4EC (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804E526C (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall ViewControl::_ShowViewSlider(ViewControl *this, struct DirectUI::Element *a2)
{
  HRESULT ElementScreenBounds; // ebx
  _DWORD *v5; // rax
  HWND v6; // r9
  HWND v8; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF
  struct tagRECT Points; // [rsp+30h] [rbp-28h] BYREF

  ElementScreenBounds = IUnknown_QueryService(
                          *((IUnknown **)this + 27),
                          &IID_IFolderView,
                          &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                          &ppvOut);
  if ( ElementScreenBounds >= 0 )
  {
    ElementScreenBounds = DUI_GetElementScreenBounds(a2, (LPPOINT)&Points);
    if ( ElementScreenBounds >= 0 )
    {
      ElementScreenBounds = DUI_GetElementRootHWND(a2, &v8);
      if ( ElementScreenBounds >= 0 )
      {
        ElementScreenBounds = -2147024882;
        v5 = DirectUI::HAllocAndZero((DirectUI *)0x118);
        if ( v5 )
        {
          v5[51] = 0;
          *((_QWORD *)v5 + 31) = 0LL;
          *((_QWORD *)v5 + 2) = 0LL;
          *((_QWORD *)v5 + 34) = 0LL;
          *(_QWORD *)v5 = &CViewSlider::`vftable';
          v5[2] = 1;
        }
        *((_QWORD *)this + 35) = v5;
        if ( v5 )
        {
          v6 = v8;
          *((_QWORD *)v5 + 33) = this;
          CViewSlider::Show(*((CViewSlider **)this + 35), (struct IFolderView2 *)ppvOut, &Points, v6);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)ElementScreenBounds;
}
