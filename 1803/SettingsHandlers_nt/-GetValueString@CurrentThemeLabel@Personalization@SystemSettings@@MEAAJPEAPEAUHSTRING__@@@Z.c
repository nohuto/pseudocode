/*
 * XREFs of ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18019CAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800CC058 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801A7350 (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CurrentThemeLabel::GetValueString(
        SystemSettings::Personalization::CurrentThemeLabel *this,
        HSTRING *a2)
{
  int CurrentThemeName; // eax
  HSTRING *v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID pv; // [rsp+50h] [rbp+18h] BYREF

  pv = 0LL;
  CurrentThemeName = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(this, &pv);
  v5 = CurrentThemeName;
  if ( CurrentThemeName == -2147483638 )
  {
    CurrentThemeName = SystemSettings::DataModel::WindowsCreateString(
                         (SystemSettings::DataModel *)&PreviousValue,
                         (unsigned __int16 *)a2,
                         v4);
    v5 = CurrentThemeName;
    if ( CurrentThemeName < 0 )
    {
      v6 = 683LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)CurrentThemeName);
      goto LABEL_10;
    }
  }
  else
  {
    if ( CurrentThemeName < 0 )
    {
      v6 = 687LL;
      goto LABEL_8;
    }
    CurrentThemeName = SystemSettings::DataModel::WindowsCreateString(
                         (SystemSettings::DataModel *)pv,
                         (unsigned __int16 *)a2,
                         v4);
    v5 = CurrentThemeName;
    if ( CurrentThemeName < 0 )
    {
      v6 = 688LL;
      goto LABEL_8;
    }
  }
  v5 = 0;
LABEL_10:
  if ( pv )
    CoTaskMemFree(pv);
  return v5;
}
