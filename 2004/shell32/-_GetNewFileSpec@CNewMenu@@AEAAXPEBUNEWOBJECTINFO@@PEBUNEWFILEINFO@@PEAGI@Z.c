/*
 * XREFs of ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1804C8A9C
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C4AE0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1804C9D9C (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x1804C9F30 (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 */

void __fastcall CNewMenu::_GetNewFileSpec(
        CNewMenu *this,
        const struct NEWOBJECTINFO *a2,
        HKEY *a3,
        unsigned __int16 *a4)
{
  unsigned __int16 *v7; // rsi
  unsigned __int16 v8[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-248h] BYREF

  if ( (unsigned int)CNewMenu::_IsLFNDrive(this) || _LoadRegIndirectString(a3[6], L"NonLFNFileSpec", v8, 0x104u) < 0 )
  {
    if ( _LoadRegIndirectString(a3[6], L"ItemName", a4, 0x104u) >= 0 )
      goto LABEL_7;
    v7 = (unsigned __int16 *)((char *)a2 + 20);
  }
  else
  {
    v7 = v8;
  }
  LoadStringW(g_hinst, 0x766Cu, Buffer, 260);
  StringCchPrintfW(a4, 260LL, Buffer, v7);
LABEL_7:
  SHStripMneumonicW(a4);
  if ( (*((_BYTE *)a2 + 16) & 1) == 0 )
    StringCchCatW(a4, 260LL, (char *)a2 + 3016);
}
