/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801DB640
 * Callers:
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1801DB5D4 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultTitlebarHeightForDpi@@YAHH@Z @ 0x1801DA340 (-GetDefaultTitlebarHeightForDpi@@YAHH@Z.c)
 *     ?GetDefaultTitlebarHeightInLogicalPixels@@YAHXZ @ 0x1801DA37C (-GetDefaultTitlebarHeightInLogicalPixels@@YAHXZ.c)
 */

bool __fastcall EdgeUiHint::PointOnHint(EdgeUiHint *this, POINT a2)
{
  bool v3; // di
  HWND v4; // rcx
  HRESULT v6; // eax
  __int64 v7; // rdx
  void *ppvOut; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v11[4]; // [rsp+2Ch] [rbp-44h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-40h] BYREF
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 3);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 13) == 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(
             *((IUnknown **)this - 1),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &ppvOut);
      if ( v6 >= 0 )
      {
        v13 = 0LL;
        Rect = 0LL;
        v6 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v13);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, tagRECT *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &Rect);
          if ( v6 >= 0 )
          {
            rc = Rect;
            if ( (*(int (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v10, v11) < 0 )
              rc.bottom = DWORD1(v13) + (int)(GetDefaultTitlebarHeightInLogicalPixels() * *((_DWORD *)this + 12)) / 100;
            else
              rc.bottom = DWORD1(v13) + GetDefaultTitlebarHeightForDpi(v10);
            v3 = PtInRect(&rc, a2);
            goto LABEL_13;
          }
        }
        v7 = 253LL;
      }
      else
      {
        v7 = 249LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)v6);
LABEL_13:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      return v3;
    }
    if ( GetWindowRect(v4, &Rect)
      && InflateRect(&Rect, 30 * *((_DWORD *)this + 12) / 100, 30 * *((_DWORD *)this + 12) / 100) )
    {
      return PtInRect(&Rect, a2);
    }
    else
    {
      return WindowFromPoint(a2) == *((HWND *)this + 3);
    }
  }
  return v3;
}
