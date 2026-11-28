/*
 * XREFs of ?SetWindowPosition@SttExperienceManager@@AEAAJXZ @ 0x180366330
 * Callers:
 *     ?OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180365330 (-OnViewEvent@SttExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 *     ?WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180366A90 (-WorkAreaChanged@SttExperienceManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z @ 0x180367160 (-put_DesiredPosition@SttExperienceManager@@UEAAJW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SttExperienceManager::SetWindowPosition(SttExperienceManager *this)
{
  HMONITOR v2; // rax
  int ScaleFactorForMonitor; // eax
  __int64 v4; // rcx
  int v5; // ecx
  int v6; // r9d
  int v7; // r10d
  float v8; // xmm1_4
  int v9; // edi
  int v10; // r11d
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // r8d
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // ebx
  int v26; // [rsp+20h] [rbp-20h] BYREF
  __int64 v27; // [rsp+28h] [rbp-18h] BYREF
  __int64 v28; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  if ( !*((_QWORD *)this + 24) || !*((_QWORD *)this + 25) )
    return 0LL;
  v26 = 100;
  v2 = MonitorFromWindow(0LL, 1u);
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v2, &v26);
  if ( ScaleFactorForMonitor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      342LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
  v4 = *((_QWORD *)this + 25);
  v27 = 0LL;
  v28 = 0LL;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v27);
  v5 = *((_DWORD *)this + 68);
  v6 = HIDWORD(v27);
  v7 = v27;
  v8 = (float)v26 / 100.0;
  v9 = (int)(float)(v8 * 236.0);
  v10 = (int)(float)(v8 * 375.0);
  if ( !v5 )
  {
    v19 = ((int)v28 - (int)v27 - v10) / 2;
    v17 = HIDWORD(v28) - HIDWORD(v27) - v9 - 80;
    goto LABEL_23;
  }
  v11 = v5 - 1;
  if ( !v11 )
  {
    v18 = 80;
    v20 = HIDWORD(v28) - HIDWORD(v27) - v9 - 80;
    goto LABEL_17;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v18 = v28 - v27 - v10 - 80;
    v21 = HIDWORD(v28) - HIDWORD(v27) - v9 - 80;
    goto LABEL_20;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v18 = v28 - v27 - v10 - 80;
    v21 = (HIDWORD(v28) - HIDWORD(v27) - v9) / 2;
LABEL_20:
    v17 = v21;
    goto LABEL_24;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v18 = 80;
    v20 = (HIDWORD(v28) - HIDWORD(v27) - v9) / 2;
LABEL_17:
    v17 = v20;
    goto LABEL_25;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v19 = ((int)v28 - (int)v27 - v10) / 2;
    v17 = 80;
LABEL_23:
    v18 = v19;
    goto LABEL_24;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
      goto LABEL_28;
    v17 = 80;
    v18 = v28 - v27 - v10 - 80;
LABEL_24:
    if ( v18 <= 0 )
      goto LABEL_26;
    goto LABEL_25;
  }
  v17 = 80;
  v18 = 80;
LABEL_25:
  v7 = v18 + v27;
  LODWORD(v27) = v18 + v27;
LABEL_26:
  if ( v17 > 0 )
  {
    v6 = v17 + HIDWORD(v27);
    HIDWORD(v27) += v17;
  }
LABEL_28:
  v22 = *((_QWORD *)this + 24);
  LODWORD(v28) = v7 + v10;
  HIDWORD(v28) = v6 + v9;
  v23 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 64LL))(v22, &v27);
  v24 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      409LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)(unsigned int)v23);
    return v24;
  }
  return 0LL;
}
