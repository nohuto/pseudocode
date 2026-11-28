/*
 * XREFs of ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x180227C58
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x180227A50 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180090E68 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180091D1C (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

__int64 __fastcall SettingsCopier::OpenUserConfigKey(HKEY *this)
{
  unsigned __int16 *v2; // r9
  HKEY v4; // [rsp+30h] [rbp-18h]
  unsigned int v5; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned int)ATL::CRegKey::Open(this, HKEY_CURRENT_USER, SettingsCopier::_ATConfigKeyString, 0x20019u)
    && (unsigned int)ATL::CRegKey::Create(
                       this,
                       HKEY_CURRENT_USER,
                       SettingsCopier::_ATConfigKeyString,
                       v2,
                       1u,
                       0x20019u,
                       v4,
                       &v5) )
  {
    return 2147500037LL;
  }
  else
  {
    return 0LL;
  }
}
