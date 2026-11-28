/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180055134
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180055788 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C17E0 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801BB6F8 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801BB8A0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x180054F80 (SHIsCurrentAppElevated.c)
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180055070 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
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
