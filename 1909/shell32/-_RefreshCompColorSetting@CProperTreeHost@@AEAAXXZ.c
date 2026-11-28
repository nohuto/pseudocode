/*
 * XREFs of ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x1800C2514
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800C21C8 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CB378 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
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
