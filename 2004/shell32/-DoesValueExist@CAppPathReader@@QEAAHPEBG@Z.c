/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180228F0C
 * Callers:
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x180226CB4 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1802293E4 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x180229DCC (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x18026817C (App_IsLFNAware.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18007F018 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18007F118 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180229ABC (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = 0;
  v5 = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( v5 >= 0 )
    v4 = SHRegValueExists(*this, a2, 0LL);
  if ( (v5 == -2147024894 || !v4) && (int)CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return (unsigned int)SHRegValueExists(this[2], a2, 0LL);
  return v4;
}
