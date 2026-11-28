/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1803E06F0
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803E0080 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E0CC0 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x1803E0C18 (-SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RespondToAudioChangeNotification(
        CHardwareButtonFlyout *this,
        struct CEndpointMonitor *a2,
        int a3)
{
  __int64 v6; // rcx
  unsigned int v7; // esi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  CHardwareButtonFlyout *v10; // rcx
  struct DirectUI::Element *v11; // rdx
  DirectUI::Element *v12; // r14
  int v13; // edi
  const unsigned __int16 *v14; // r8
  DirectUI::TouchSlider *v15; // rcx
  DirectUI::Element *v16; // rcx
  float v17; // [rsp+20h] [rbp-A9h] BYREF
  int v18; // [rsp+24h] [rbp-A5h] BYREF
  WCHAR Buffer[4]; // [rsp+28h] [rbp-A1h] BYREF
  __int64 v20; // [rsp+30h] [rbp-99h]
  unsigned __int16 v21[4]; // [rsp+38h] [rbp-91h] BYREF
  __int64 v22; // [rsp+40h] [rbp-89h]
  size_t v23[5]; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 v24[64]; // [rsp+70h] [rbp-59h] BYREF

  memset_0(v23, 0, 0x20uLL);
  *((_DWORD *)this + 91) = 1;
  v6 = *((_QWORD *)a2 + 3);
  *(_QWORD *)v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)Buffer = 0LL;
  v20 = 0LL;
  v17 = 0.0;
  (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v6 + 72LL))(v6, &v17);
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a2 + 3) + 120LL))(*((_QWORD *)a2 + 3), &v18);
  v7 = (int)((float)(v17 * 100.0) + 0.5);
  v8 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 6), v8);
  v11 = (struct DirectUI::Element *)*((_QWORD *)this + 27);
  v12 = Descendent;
  v13 = v18;
  if ( v11 )
  {
    v14 = L"Mute";
    if ( !v18 )
      v14 = L"UnMute";
    CHardwareButtonFlyout::SetElementCustomString(v10, v11, v14);
  }
  StringCchPrintfW(v21, 8uLL, (size_t *)L"%d", v7);
  v15 = (DirectUI::TouchSlider *)*((_QWORD *)this + 27);
  if ( v15 )
  {
    DirectUI::TouchSlider::SetThumbValue(v15, v7, 0);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 27), v21);
    if ( a3 )
      DirectUI::TouchSlider::CancelCurrentDrag(*((DirectUI::TouchSlider **)this + 27));
  }
  v16 = (DirectUI::Element *)*((_QWORD *)this + 37);
  if ( v16 )
  {
    if ( v13 )
    {
      DirectUI::Element::SetContentString(v16, word_180520A08);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2267u, Buffer, 8);
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)Buffer);
    }
    else
    {
      DirectUI::Element::SetContentString(v16, v21);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2268u, Buffer, 8);
    }
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 37), (const unsigned __int16 *)Buffer);
  }
  if ( v12 )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x2269u, (LPWSTR)v23, 16);
    memset_0(v24, 0, sizeof(v24));
    StringCchPrintfW(v24, 0x40uLL, v23, v7);
    DirectUI::Element::SetAccValue(v12, v24);
    if ( !v13 )
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), v24);
  }
  *((_DWORD *)this + 51) = v13;
  *((_DWORD *)this + 52) = v7;
  *((_QWORD *)this + 48) = a2;
}
