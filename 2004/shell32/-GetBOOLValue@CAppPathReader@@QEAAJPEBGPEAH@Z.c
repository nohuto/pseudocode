/*
 * XREFs of ?GetBOOLValue@CAppPathReader@@QEAAJPEBGPEAH@Z @ 0x18007EFB8
 * Callers:
 *     ?_DontUseDesktopChangeRouter@@YAHXZ @ 0x18007EE80 (-_DontUseDesktopChangeRouter@@YAHXZ.c)
 * Callees:
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18007F018 (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18007F118 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008A10C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall CAppPathReader::GetBOOLValue(HKEY *this, const unsigned __int16 *a2, int *a3)
{
  __int64 result; // rax

  result = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( (int)result >= 0 )
    result = SHRegGetBOOLWithREGSAM(*this, 0LL, L"DontUseDesktopChangeRouter", 0, a3);
  if ( (_DWORD)result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( (int)result >= 0 )
      return SHRegGetBOOLWithREGSAM(this[2], 0LL, L"DontUseDesktopChangeRouter", 0, a3);
  }
  return result;
}
