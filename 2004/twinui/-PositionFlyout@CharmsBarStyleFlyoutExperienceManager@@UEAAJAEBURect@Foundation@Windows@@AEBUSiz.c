/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18020CB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___::_ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___ @ 0x1800C1B20 (wil--details--ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___--_ScopeExitFn__lambda_050b.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18020CAB0 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x1802161FC (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::PositionFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        const struct Windows::Foundation::Size *a3)
{
  char v6; // di
  SingleViewLightDismissHelper *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  CharmsBarStyleFlyoutExperienceManager *v11; // [rsp+28h] [rbp-20h] BYREF
  char v12; // [rsp+30h] [rbp-18h]
  char v13; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0;
  if ( (*((_BYTE *)this + 280) & 0x10) != 0 )
  {
    v7 = (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 288);
    if ( *(_QWORD *)v7 )
    {
      if ( *((_DWORD *)v7 + 2) )
      {
        v6 = 1;
        SingleViewLightDismissHelper::UnregisterWithLightDismiss(v7);
      }
    }
  }
  v11 = this;
  v12 = v6;
  v13 = 1;
  v8 = CBaseTrayFlyoutExperienceManager::PositionFlyout(this, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F1,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v8);
  wil::details::ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___::_ScopeExitFn__lambda_050bde6bd101bb9d1029ad89919c3719___((__int64)&v11);
  return v9;
}
