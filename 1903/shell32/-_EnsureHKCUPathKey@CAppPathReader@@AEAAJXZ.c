/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180034A48
 * Callers:
 *     ?GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z @ 0x1800349B8 (-GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800DEE10 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180205D9C (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1802062A4 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x180034AA0 (SHIsCurrentAppElevated.c)
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180041B44 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

int __fastcall CAppPathReader::_EnsureHKCUPathKey(HKEY *this)
{
  int result; // eax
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
      result = CAppPathReader::_PathToAppPathKeyHandle((CAppPathReader *)this, HKEY_CURRENT_USER, this);
      *((_DWORD *)this + 2) = result;
    }
  }
  return result;
}
