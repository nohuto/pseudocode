/*
 * XREFs of ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x1801B2048
 * Callers:
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x1801B1680 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x1801B2218 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800F8FCC (-IsBiDiLocale@@YAHK@Z.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1801B1964 (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetTrayItemRect(
        tagRECT *this,
        const struct Windows::Foundation::Rect *a2)
{
  int bottom; // edx
  int v4; // ebx
  __int64 v5; // rdx
  tagRECT *v7; // rdi
  int v8; // esi
  LANGID ThreadUILanguage; // ax
  LONG left; // ecx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-58h] BYREF
  RECT v14; // [rsp+28h] [rbp-50h] BYREF
  struct _AppBarData pData; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *((float *)a2 + 2) >= 1.0 && *((float *)a2 + 3) >= 1.0 )
  {
    this[24].top = (int)*((float *)a2 + 1);
    this[24].left = (int)*(float *)a2;
    this[24].right = (int)(float)(*(float *)a2 + *((float *)a2 + 2));
    bottom = (int)(float)(*((float *)a2 + 3) + *((float *)a2 + 1));
    goto LABEL_15;
  }
  pData.cbSize = 48;
  memset_0(&pData.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &pData) )
  {
    v4 = -2147418113;
    v5 = 716LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = this + 24;
  if ( !CopyRect(this + 24, &pData.rc) )
  {
    v4 = -2147467259;
    v5 = 717LL;
    goto LABEL_6;
  }
  v8 = this[24].bottom - this[24].top;
  if ( v8 >= this[24].right - v7->left )
    v8 = this[24].right - v7->left;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    left = v7->left;
  else
    left = this[24].right - v8;
  bottom = this[24].bottom;
  v7->left = left;
  this[24].top = bottom - v8;
  this[24].right = v8 + left;
LABEL_15:
  this[24].bottom = bottom;
  v13 = 0;
  v11 = *(_QWORD *)&this[4].left;
  *(_QWORD *)&v14.left = 0LL;
  *(_QWORD *)&v14.right = 0LL;
  if ( v11 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, RECT *, int *))(*(_QWORD *)v11 + 40LL))(v11, &v14, &v13);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        739LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v12);
  }
  v4 = CBaseTrayFlyoutExperienceManager::RecalculateClipRect((__int64)this, &v14, v13);
  if ( v4 < 0 )
  {
    v5 = 741LL;
    goto LABEL_6;
  }
  return 0LL;
}
