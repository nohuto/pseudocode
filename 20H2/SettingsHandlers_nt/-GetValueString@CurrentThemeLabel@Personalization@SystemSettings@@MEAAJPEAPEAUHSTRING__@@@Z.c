/*
 * XREFs of ?GetValueString@CurrentThemeLabel@Personalization@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801304C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176DC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18013E0AC (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CurrentThemeLabel::GetValueString(
        SystemSettings::Personalization::CurrentThemeLabel *this,
        HSTRING *a2)
{
  int CurrentThemeName; // eax
  HRESULT v4; // ebx
  HSTRING v5; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  const WCHAR *v8; // rcx
  HSTRING v9; // rax
  const WCHAR *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  HSTRING string; // [rsp+50h] [rbp+20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+28h] BYREF

  v11[1] = (const WCHAR *)-2LL;
  pv = 0LL;
  CurrentThemeName = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeName(this, &pv);
  v4 = CurrentThemeName;
  if ( CurrentThemeName == -2147483638 )
  {
    v11[0] = &pszDefault;
    string = 0LL;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, v11);
    v5 = string;
    string = 0LL;
    *a2 = v5;
    WindowsDeleteString(0LL);
    if ( v4 < 0 )
    {
      v6 = 676LL;
LABEL_10:
      v7 = (unsigned int)v4;
      goto LABEL_11;
    }
  }
  else
  {
    if ( CurrentThemeName < 0 )
    {
      v7 = (unsigned int)CurrentThemeName;
      v6 = 680LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)v7);
      goto LABEL_13;
    }
    v8 = &pszDefault;
    if ( pv )
      v8 = (const WCHAR *)pv;
    v11[0] = v8;
    string = 0LL;
    v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, v11);
    v9 = string;
    string = 0LL;
    *a2 = v9;
    WindowsDeleteString(0LL);
    if ( v4 < 0 )
    {
      v6 = 681LL;
      goto LABEL_10;
    }
  }
  v4 = 0;
LABEL_13:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
