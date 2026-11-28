/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x180055168
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x180055788 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x1800C17E0 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801BB6F8 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801BB8A0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180055070 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

LSTATUS __fastcall CAppPathReader::_EnsureHKLMPathKey(CAppPathReader *this)
{
  LSTATUS result; // eax

  result = *((_DWORD *)this + 6);
  if ( result == -1 )
  {
    result = CAppPathReader::_PathToAppPathKeyHandle((LPCWSTR *)this, HKEY_LOCAL_MACHINE, (HKEY *)this + 2);
    *((_DWORD *)this + 6) = result;
  }
  return result;
}
