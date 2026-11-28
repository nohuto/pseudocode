/*
 * XREFs of ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804595E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     ?_PlayToPopulateUI@DevicesUI@@AEAAJXZ @ 0x180459404 (-_PlayToPopulateUI@DevicesUI@@AEAAJXZ.c)
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x180459F64 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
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
  *((_QWORD *)this + 60) = DirectUI::Element::FindDescendent(this, v3);
  v4 = StrToID(L"eGeneralError");
  *((_QWORD *)this + 61) = DirectUI::Element::FindDescendent(this, v4);
  v5 = StrToID(L"eProgressTitle");
  *((_QWORD *)this + 63) = DirectUI::Element::FindDescendent(this, v5);
  v6 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 62) = DirectUI::Element::FindDescendent(this, v6);
  v7 = StrToID(L"eProgressMessage");
  *((_QWORD *)this + 64) = DirectUI::Element::FindDescendent(this, v7);
  v8 = StrToID(L"eAddDevice");
  Descendent = DirectUI::Element::FindDescendent(this, v8);
  v10 = *((_BYTE *)this + 460) == 0;
  *((_QWORD *)this + 65) = Descendent;
  if ( !v10 )
  {
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 91) + 72LL))(
              *((_QWORD *)this + 91),
              *((_QWORD *)this + 42));
    if ( Error < 0 )
      goto LABEL_21;
    Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 91) + 80LL))(
              *((_QWORD *)this + 91),
              *((_QWORD *)this + 33));
    if ( Error < 0 )
      goto LABEL_21;
  }
  v12 = SHCreateWorkerWindowW(DevicesUI::s_ProxyWndProc, 0LL, 0LL);
  *((_QWORD *)this + 67) = v12;
  if ( !v12 )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      goto LABEL_21;
  }
  *((_QWORD *)this + 68) = SetTimer(*((HWND *)this + 67), *((_QWORD *)this + 70), *((_DWORD *)this + 142), 0LL);
  Time = timeGetTime();
  v14 = *((_QWORD *)this + 91);
  *((_DWORD *)this + 118) = Time;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 90);
  Error = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, char *, _QWORD, DevicesUI *))(*(_QWORD *)v14 + 32LL))(
            v14,
            *((unsigned int *)this + 114),
            (char *)this + 736,
            (char *)this + 720,
            0LL,
            this);
  if ( Error < 0 )
    goto LABEL_21;
  Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)this + 91) + 56LL))(
            *((_QWORD *)this + 91),
            *((unsigned int *)this + 114),
            *((_QWORD *)this + 67),
            (char *)this + 688);
  if ( Error < 0 )
    goto LABEL_21;
  switch ( *((_DWORD *)this + 114) )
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
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_Stop, 0LL);
  return (unsigned int)Error;
}
