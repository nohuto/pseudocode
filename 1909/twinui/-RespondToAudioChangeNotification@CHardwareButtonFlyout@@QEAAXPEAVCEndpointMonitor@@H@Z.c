/*
 * XREFs of ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x180409980
 * Callers:
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x180409310 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180409F48 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x18040958C (-RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z.c)
 *     ?SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z @ 0x180409EA0 (-SetElementCustomString@CHardwareButtonFlyout@@AEAAXPEAVElement@DirectUI@@PEBG@Z.c)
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
  CHardwareButtonFlyout *v17; // rcx
  CHardwareButtonFlyout *v18; // rcx
  float v19; // [rsp+20h] [rbp-A9h] BYREF
  int v20; // [rsp+24h] [rbp-A5h] BYREF
  WCHAR Buffer[4]; // [rsp+28h] [rbp-A1h] BYREF
  __int64 v22; // [rsp+30h] [rbp-99h]
  unsigned __int16 v23[4]; // [rsp+38h] [rbp-91h] BYREF
  __int64 v24; // [rsp+40h] [rbp-89h]
  size_t v25[5]; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int16 v26[64]; // [rsp+70h] [rbp-59h] BYREF

  memset_0(v25, 0, 0x20uLL);
  *((_DWORD *)this + 99) = 1;
  v6 = *((_QWORD *)a2 + 3);
  *(_QWORD *)v23 = 0LL;
  v24 = 0LL;
  *(_QWORD *)Buffer = 0LL;
  v22 = 0LL;
  v19 = 0.0;
  (*(void (__fastcall **)(__int64, float *))(*(_QWORD *)v6 + 72LL))(v6, &v19);
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a2 + 3) + 120LL))(*((_QWORD *)a2 + 3), &v20);
  v7 = (int)((float)(v19 * 100.0) + 0.5);
  v8 = StrToID(L"AudioSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 11), v8);
  v11 = (struct DirectUI::Element *)*((_QWORD *)this + 32);
  v12 = Descendent;
  v13 = v20;
  if ( v11 )
  {
    v14 = L"Mute";
    if ( !v20 )
      v14 = L"UnMute";
    CHardwareButtonFlyout::SetElementCustomString(v10, v11, v14);
  }
  StringCchPrintfW(v23, 8uLL, (size_t *)L"%d", v7);
  v15 = (DirectUI::TouchSlider *)*((_QWORD *)this + 32);
  if ( v15 )
  {
    DirectUI::TouchSlider::SetThumbValue(v15, v7, 0);
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 32), v23);
    if ( a3 )
      DirectUI::TouchSlider::CancelCurrentDrag(*((DirectUI::TouchSlider **)this + 32));
  }
  v16 = (DirectUI::Element *)*((_QWORD *)this + 42);
  if ( v16 )
  {
    if ( v13 )
    {
      DirectUI::Element::SetContentString(v16, word_180543AF4);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2267u, Buffer, 8);
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        v17,
        *((struct DirectUI::Element **)this + 42),
        Buffer,
        *((OLECHAR **)this + 7));
    }
    else
    {
      DirectUI::Element::SetContentString(v16, v23);
      LoadStringW((HINSTANCE)&_ImageBase, 0x2268u, Buffer, 8);
    }
    DirectUI::Element::SetAccValue(*((DirectUI::Element **)this + 42), (const unsigned __int16 *)Buffer);
  }
  if ( v12 )
  {
    LoadStringW((HINSTANCE)&_ImageBase, 0x2269u, (LPWSTR)v25, 16);
    memset_0(v26, 0, sizeof(v26));
    StringCchPrintfW(v26, 0x40uLL, v25, v7);
    DirectUI::Element::SetAccValue(v12, v26);
    if ( !v13 )
      CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(v18, v12, (OLECHAR *)v26, *((OLECHAR **)this + 7));
  }
  *((_DWORD *)this + 61) = v13;
  *((_DWORD *)this + 62) = v7;
  *((_QWORD *)this + 52) = a2;
}
