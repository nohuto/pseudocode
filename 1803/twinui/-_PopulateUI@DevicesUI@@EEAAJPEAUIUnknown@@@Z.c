/*
 * XREFs of ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803F3D60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x1803F3BC0 (-_PlayToPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1803F4618 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 */

__int64 __fastcall DevicesUI::_PopulateUI(DevicesUI *this, struct IUnknown *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v10; // zf
  signed int Error; // ebx
  __int64 v12; // rax
  DWORD Time; // eax
  __int64 v14; // rdi
  signed int v15; // eax

  v3 = StrToID(L"eSeeAll");
  *((_QWORD *)this + 59) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eGeneralError");
  *((_QWORD *)this + 60) = DirectUI::Element::FindDescendent(this, v4);
  v5 = StrToID(L"eProgressTitle");
  *((_QWORD *)this + 62) = DirectUI::Element::FindDescendent(this, v5);
  v6 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 61) = DirectUI::Element::FindDescendent(this, v6);
  v7 = StrToID(L"eProgressMessage");
  *((_QWORD *)this + 63) = DirectUI::Element::FindDescendent(this, v7);
  v8 = StrToID(L"eAddDevice");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = *((_BYTE *)this + 452) == 0;
  *((_QWORD *)this + 64) = Descendent;
  if ( !v10 )
  {
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 72LL))(
              *((_QWORD *)this + 90),
              *((_QWORD *)this + 41));
    if ( Error < 0 )
      goto LABEL_21;
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 80LL))(
              *((_QWORD *)this + 90),
              *((_QWORD *)this + 32));
    if ( Error < 0 )
      goto LABEL_21;
  }
  v12 = SHCreateWorkerWindowW(DevicesUI::s_ProxyWndProc, 0LL, 0LL);
  *((_QWORD *)this + 66) = v12;
  if ( !v12 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_21;
  }
  *((_QWORD *)this + 67) = SetTimer(*((HWND *)this + 66), *((_QWORD *)this + 69), *((_DWORD *)this + 140), 0LL);
  Time = timeGetTime();
  v14 = *((_QWORD *)this + 90);
  *((_DWORD *)this + 116) = Time;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 89);
  Error = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, char *, _QWORD, DevicesUI *))(*(_QWORD *)v14 + 32LL))(
            v14,
            *((unsigned int *)this + 112),
            (char *)this + 728,
            (char *)this + 712,
            0LL,
            this);
  if ( Error < 0 )
    goto LABEL_21;
  Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 90) + 56LL))(
            *((_QWORD *)this + 90),
            *((unsigned int *)this + 112),
            *((_QWORD *)this + 66),
            (char *)this + 680);
  if ( Error < 0 )
    goto LABEL_21;
  switch ( *((_DWORD *)this + 112) )
  {
    case 1:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_9b57d8bda34b3fdec7424e3c684ada8a_Traceguids);
      }
      Error = 0;
LABEL_20:
      if ( Error >= 0 )
        return (unsigned int)Error;
      goto LABEL_21;
    case 2:
      v15 = DevicesUI::_PlayToPopulateUI(this);
      goto LABEL_14;
    case 8:
      v15 = DevicesUI::_ProjectPopulateUI(this);
LABEL_14:
      Error = v15;
      goto LABEL_20;
  }
  Error = -2147418113;
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_Stop, 0);
  return (unsigned int)Error;
}
