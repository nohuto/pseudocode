/*
 * XREFs of ?GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180117D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180017FD0 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x180117C34 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetValue(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        struct IInspectable **a2)
{
  int CurrentIndex; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = -1;
  CurrentIndex = SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(this, (int *)&v7);
  if ( CurrentIndex < 0 )
  {
    v4 = 215LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)CurrentIndex);
    return (unsigned int)CurrentIndex;
  }
  CurrentIndex = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( CurrentIndex < 0
    || (CurrentIndex = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 80LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v7,
                         a2),
        CurrentIndex < 0) )
  {
    *a2 = 0LL;
  }
  if ( CurrentIndex < 0 )
  {
    v4 = 216LL;
    goto LABEL_3;
  }
  return 0LL;
}
