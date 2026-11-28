/*
 * XREFs of ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800659D0
 * Callers:
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800637D0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180063CE0 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 * Callees:
 *     ?TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180067608 (-TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800676A4 (-TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
        SystemSettings::DataModel::CHighContrastHelper *this,
        const unsigned __int16 *a2)
{
  signed int v2; // ebx
  WCHAR *v3; // rdi
  char v4; // cl
  LPCWCH v5; // rax
  const wchar_t *v6; // rdx
  wchar_t v7; // cx
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  LPCWCH lpString2[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(lpString2, 0, 24);
  if ( a2 )
  {
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           lpString2,
           a2,
           -1LL);
    if ( v2 < 0 )
    {
      v3 = (WCHAR *)lpString2[0];
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimStart(lpString2, L" ");
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimEnd(lpString2, L" ");
      v3 = (WCHAR *)lpString2[0];
      if ( !lpString2[0] || (v4 = 0, !*lpString2[0]) )
        v4 = 1;
      v2 = v4 != 0 ? 0x80070057 : 0;
      if ( !v4 )
      {
        v5 = lpString2[0];
        if ( *lpString2[0] )
        {
          while ( 1 )
          {
            v6 = L"\\/:*?\"<>|'";
            if ( asc_1802B95F0[0] )
            {
              v7 = asc_1802B95F0[0];
              while ( v7 != *v5 )
              {
                v7 = *++v6;
                if ( !*v6 )
                  goto LABEL_15;
              }
              v2 = -2147024809;
            }
LABEL_15:
            if ( v2 < 0 )
              break;
            if ( !*++v5 )
              goto LABEL_17;
          }
        }
        else
        {
LABEL_17:
          if ( v2 >= 0 )
          {
            AcquireSRWLockShared(&stru_180392E38);
            v8 = *((_QWORD *)&xmmword_180392DF0 + 1);
            v9 = 0LL;
            if ( *((_QWORD *)&xmmword_180392DF0 + 1) )
            {
              while ( CompareStringOrdinal(
                        *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(xmmword_180392DF0 + 8 * v9) + 8LL) + 264LL),
                        -1,
                        v3,
                        -1,
                        1) != 2 )
              {
                if ( ++v9 >= v8 )
                  goto LABEL_23;
              }
              v2 = -2147024713;
            }
LABEL_23:
            ReleaseSRWLockShared(&stru_180392E38);
          }
        }
      }
    }
    if ( v3 )
      CoTaskMemFree(v3);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
