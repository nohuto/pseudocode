/*
 * XREFs of ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x1800CE1C4
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800CDEA8 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A10C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

void __fastcall CProperTreeHost::_RefreshCompColorSetting(CProperTreeHost *this)
{
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"ShowEncryptCompressedColor",
    0,
    &v2);
  *((_BYTE *)this + 425) = v2 != 0;
}
