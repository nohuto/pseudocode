/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18002FB9C
 * Callers:
 *     ?GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z @ 0x18002FA30 (-GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800ECC24 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1802024FC (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1802026C0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x18002FAC0 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 *     SHIsCurrentAppElevated @ 0x18004BDEC (SHIsCurrentAppElevated.c)
 */

LSTATUS __fastcall CAppPathReader::_EnsureHKCUPathKey(HKEY *this)
{
  LSTATUS result; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)SHIsCurrentAppElevated(&v3) < 0 || v3 )
  {
    *((_DWORD *)this + 2) = -2147024894;
    return -2147024894;
  }
  else
  {
    result = *((_DWORD *)this + 2);
    if ( result == -1 )
    {
      result = CAppPathReader::_PathToAppPathKeyHandle((LPCWSTR *)this, HKEY_CURRENT_USER, this);
      *((_DWORD *)this + 2) = result;
    }
  }
  return result;
}
