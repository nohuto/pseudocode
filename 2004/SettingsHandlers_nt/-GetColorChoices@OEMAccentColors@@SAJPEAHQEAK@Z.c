/*
 * XREFs of ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x18021FFA0
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180114340 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180117BA0 (-get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180117D30 (-GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspec.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x18021F6A0 (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x18021F55C (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall OEMAccentColors::GetColorChoices(int *a1, unsigned int *const a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int ColorChoices; // eax
  unsigned int v8; // edi
  int v9; // edi
  int v10; // eax
  unsigned int v11; // esi
  LSTATUS ValueW; // eax
  signed int v13; // ecx
  int v14; // ecx
  unsigned int *v15; // rax
  int v16; // ecx
  unsigned int *v17; // rax
  LPDWORD pdwType; // [rsp+20h] [rbp-E0h]
  PVOID pvData; // [rsp+28h] [rbp-D8h]
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-BCh] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23[48]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  if ( !a1 )
  {
    v4 = -2147024809;
    v5 = 712LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)v4);
    return v4;
  }
  if ( *a1 < 8 )
  {
    *a1 = 8;
    v4 = -2147024774;
    v5 = 717LL;
    goto LABEL_3;
  }
  v20 = 48;
  ColorChoices = AccentColors::GetColorChoices(&v20, v23);
  v8 = ColorChoices;
  if ( ColorChoices >= 0 )
  {
    *a1 = 0;
    v9 = 0;
    while ( 1 )
    {
      LODWORD(pvData) = v9 % 2;
      LODWORD(pdwType) = v9 / 2;
      v10 = StringCchPrintfW(
              (wchar_t *)SubKey,
              260LL,
              L"%s\\%u\\Theme%u",
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Accents",
              pdwType,
              pvData);
      v11 = v10;
      if ( v10 < 0 )
        break;
      v21 = 0;
      pcbData = 4;
      ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"Color", 0x10u, 0LL, &v21, &pcbData);
      v13 = (unsigned __int16)ValueW | 0x80070000;
      if ( ValueW <= 0 )
        v13 = ValueW;
      if ( v13 >= 0 )
      {
        v14 = 0;
        if ( v20 <= 0 )
        {
LABEL_17:
          v16 = 0;
          if ( *a1 <= 0 )
          {
LABEL_21:
            a2[(*a1)++] = v21;
          }
          else
          {
            v17 = a2;
            while ( *v17 != v21 )
            {
              ++v16;
              ++v17;
              if ( v16 >= *a1 )
                goto LABEL_21;
            }
          }
        }
        else
        {
          v15 = v23;
          while ( *v15 != v21 )
          {
            ++v14;
            ++v15;
            if ( v14 >= v20 )
              goto LABEL_17;
          }
        }
      }
      if ( ++v9 >= 8 )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DC,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v10);
    return v11;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D4,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)ColorChoices);
    return v8;
  }
}
