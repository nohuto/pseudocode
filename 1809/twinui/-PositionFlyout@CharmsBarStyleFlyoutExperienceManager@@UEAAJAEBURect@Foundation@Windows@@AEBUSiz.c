/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x1802092D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_1681a84d28c5b5ead7b68580316d7885_::operator() @ 0x1802071DC (_lambda_1681a84d28c5b5ead7b68580316d7885_--operator().c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180209260 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x18021231C (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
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
  if ( (*((_BYTE *)this + 264) & 0x10) != 0 )
  {
    v7 = (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 272);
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
      (void *)0x3EB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v8);
  v13 = 0;
  lambda_1681a84d28c5b5ead7b68580316d7885_::operator()(&v11);
  return v9;
}
