/*
 * XREFs of ?PointOnHint@EdgeUiHint@@UEAA_NUtagPOINT@@@Z @ 0x1801E1E30
 * Callers:
 *     ?OnHintTimer@EdgeUiHint@@AEAAX_K@Z @ 0x1801E1DC4 (-OnHintTimer@EdgeUiHint@@AEAAX_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetDefaultTitlebarHeightForDpi@@YAHH@Z @ 0x1801E0BA4 (-GetDefaultTitlebarHeightForDpi@@YAHH@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801E0C88 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_NormalizeTitlebarHeight@@@wil@@CAX_N.c)
 */

bool __fastcall EdgeUiHint::PointOnHint(EdgeUiHint *this, POINT a2)
{
  bool v3; // di
  HWND v4; // rcx
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  void *ppvOut; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v14[4]; // [rsp+2Ch] [rbp-44h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  RECT rc; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = 0;
  v4 = (HWND)*((_QWORD *)this + 3);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 13) == 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
      v6 = IUnknown_QueryService(
             *((IUnknown **)this - 1),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &ppvOut);
      if ( v6 >= 0 )
      {
        v16 = 0LL;
        Rect = 0LL;
        v6 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v16);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(void *, tagRECT *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &Rect);
          if ( v6 >= 0 )
          {
            rc = Rect;
            if ( (*(int (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v13, v14) < 0 )
            {
              wil::Feature<__WilFeatureTraits_Feature_NormalizeTitlebarHeight>::ReportUsageToService(v9, v8, v10);
              rc.bottom = DWORD1(v16) + 32 * *((_DWORD *)this + 12) / 100;
            }
            else
            {
              rc.bottom = DWORD1(v16) + GetDefaultTitlebarHeightForDpi(v13);
            }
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
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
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
