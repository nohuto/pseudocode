/*
 * XREFs of ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x180452078
 * Callers:
 *     SHELL32_CanDisplayWin8CopyDialog @ 0x1802A9320 (SHELL32_CanDisplayWin8CopyDialog.c)
 * Callees:
 *     ?IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x1804526C0 (-IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x1804527F4 (-IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CanDisplayWin8CopyDialog(CopyTileAnimationUtils *this, bool *a2)
{
  char v3; // si
  bool *v4; // rdx
  int IsWindowsClassicBasicOrHCTheme; // ebx
  int IsHighContrastOn; // eax
  char v7; // di
  HTHEME v8; // rax
  char v10; // [rsp+48h] [rbp+10h] BYREF
  char v11; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  v3 = 0;
  v11 = 0;
  IsWindowsClassicBasicOrHCTheme = CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme(
                                     (CopyTileAnimationUtils *)&v10,
                                     a2);
  if ( IsWindowsClassicBasicOrHCTheme >= 0 )
  {
    if ( v10 )
    {
      IsHighContrastOn = CopyTileAnimationUtils::IsHighContrastOn((CopyTileAnimationUtils *)&v11, v4);
      v3 = v11;
      IsWindowsClassicBasicOrHCTheme = IsHighContrastOn;
    }
    if ( IsWindowsClassicBasicOrHCTheme >= 0 )
    {
      v7 = 1;
      if ( v3 )
      {
        v8 = OpenThemeData(0LL, L"CHARTVIEW");
        if ( v8 )
          CloseThemeData(v8);
        else
          v7 = 0;
      }
      *(_BYTE *)this = v7;
    }
  }
  return (unsigned int)IsWindowsClassicBasicOrHCTheme;
}
