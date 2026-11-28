/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1801BB6F8
 * Callers:
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1801BB8A0 (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1801BC3E0 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x1801F3774 (App_IsLFNAware.c)
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180055134 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x180055168 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x18009DCC8 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

_BOOL8 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  BOOL v4; // ebx
  LSTATUS v5; // esi

  v4 = 0;
  v5 = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( v5 >= 0 )
    v4 = SHRegValueExists(*this, a2, 0LL);
  if ( (v5 == -2147024894 || !v4) && CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return SHRegValueExists(this[2], a2, 0LL);
  return v4;
}
