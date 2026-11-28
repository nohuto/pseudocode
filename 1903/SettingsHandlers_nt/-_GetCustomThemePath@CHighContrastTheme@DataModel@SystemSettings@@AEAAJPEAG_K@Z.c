/*
 * XREFs of ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x1800E04AC
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x1800DD654 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z @ 0x1800DDB8C (-CreateInstance@CHighContrastTheme@DataModel@SystemSettings@@SAJPEAUITheme@@PEAPEAV123@@Z.c)
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800E06B0 (-_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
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
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rax
  char *v10; // r8
  unsigned __int16 v11; // dx
  unsigned __int16 *v12; // rax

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
    result = v4 == 0 ? 0x80070057 : 0;
    v6 = v4 ? 260 - v4 : 0LL;
    if ( v4 )
    {
      v7 = &a2[v6];
      v8 = 260 - v6;
      if ( 260 != v6 )
      {
        v9 = 2147483646LL;
        v10 = (char *)((char *)L"\\Microsoft\\Windows\\Themes" - (char *)v7);
        do
        {
          if ( !v9 )
            break;
          v11 = *(unsigned __int16 *)((char *)v7 + (_QWORD)v10);
          if ( !v11 )
            break;
          *v7 = v11;
          --v9;
          ++v7;
          --v8;
        }
        while ( v8 );
      }
      v12 = v7 - 1;
      if ( v8 )
        v12 = v7;
      *v12 = 0;
      return v8 == 0 ? 0x8007007A : 0;
    }
  }
  return result;
}
