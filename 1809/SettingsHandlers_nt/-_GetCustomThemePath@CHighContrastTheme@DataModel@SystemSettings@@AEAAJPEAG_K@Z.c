/*
 * XREFs of ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x1800C3674
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800C0778 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800C0CAC (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800C3870 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
        SystemSettings::DataModel::CHighContrastTheme *this,
        unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  unsigned __int16 *v5; // rax
  unsigned int v6; // edx
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  char *v11; // rdx
  unsigned __int16 v12; // r8
  unsigned __int16 *v13; // rax

  result = SHGetFolderPathEx(&FOLDERID_LocalAppData, 0LL, 0LL, a2, 260);
  if ( (int)result >= 0 )
  {
    v4 = 260LL;
    v5 = a2;
    do
    {
      if ( !*v5 )
        break;
      ++v5;
      --v4;
    }
    while ( v4 );
    v6 = -2147024809;
    if ( v4 )
      v6 = 0;
    v7 = 260 - v4;
    if ( v4 )
    {
      v8 = &a2[v7];
      v9 = 260 - v7;
      if ( 260 != v7 )
      {
        v10 = 2147483646LL;
        v11 = (char *)((char *)L"\\Microsoft\\Windows\\Themes" - (char *)v8);
        do
        {
          if ( !v10 )
            break;
          v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
          if ( !v12 )
            break;
          *v8 = v12;
          --v10;
          ++v8;
          --v9;
        }
        while ( v9 );
      }
      v13 = v8 - 1;
      v6 = -2147024774;
      if ( v9 )
      {
        v13 = v8;
        v6 = 0;
      }
      *v13 = 0;
    }
    return v6;
  }
  return result;
}
