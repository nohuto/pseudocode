/*
 * XREFs of ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x180221FB4
 * Callers:
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180221650 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18022219C (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180073CBC (-IsBiDiLocale@@YAHK@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18022194C (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetTrayItemRect(
        CBaseTrayFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2)
{
  int v3; // edx
  int v4; // ebx
  __int64 v5; // rdx
  int *v7; // rdi
  int v8; // esi
  LANGID ThreadUILanguage; // ax
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-58h] BYREF
  RECT v14; // [rsp+28h] [rbp-50h] BYREF
  struct _AppBarData pData; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((float *)a2 + 2) >= 1.0 && *((float *)a2 + 3) >= 1.0 )
  {
    *((_DWORD *)this + 95) = (int)*((float *)a2 + 1);
    *((_DWORD *)this + 94) = (int)*(float *)a2;
    *((_DWORD *)this + 96) = (int)(float)(*(float *)a2 + *((float *)a2 + 2));
    v3 = (int)(float)(*((float *)a2 + 3) + *((float *)a2 + 1));
    goto LABEL_15;
  }
  pData.cbSize = 48;
  memset_0(&pData.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
  {
    v4 = -2147418113;
    v5 = 707LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = (int *)((char *)this + 376);
  if ( !CopyRect((LPRECT)((char *)this + 376), &pData.rc) )
  {
    v4 = -2147467259;
    v5 = 708LL;
    goto LABEL_6;
  }
  v8 = *((_DWORD *)this + 97) - *((_DWORD *)this + 95);
  if ( v8 >= *((_DWORD *)this + 96) - *v7 )
    v8 = *((_DWORD *)this + 96) - *v7;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    v10 = *v7;
  else
    v10 = *((_DWORD *)this + 96) - v8;
  v3 = *((_DWORD *)this + 97);
  *v7 = v10;
  *((_DWORD *)this + 95) = v3 - v8;
  *((_DWORD *)this + 96) = v8 + v10;
LABEL_15:
  *((_DWORD *)this + 97) = v3;
  v13 = 0;
  v11 = *((_QWORD *)this + 8);
  *(_QWORD *)&v14.left = 0LL;
  *(_QWORD *)&v14.right = 0LL;
  if ( v11 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, RECT *, int *))(*(_QWORD *)v11 + 40LL))(v11, &v14, &v13);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2DA,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v12);
  }
  v4 = CBaseTrayFlyoutExperienceManager::RecalculateClipRect((__int64)this, &v14, v13);
  if ( v4 < 0 )
  {
    v5 = 732LL;
    goto LABEL_6;
  }
  return 0LL;
}
