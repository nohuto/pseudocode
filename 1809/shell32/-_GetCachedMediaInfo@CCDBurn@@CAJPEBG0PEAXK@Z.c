/*
 * XREFs of ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801B00D4
 * Callers:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1801A74CC (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x1801A786C (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801A7918 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801AEF7C (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z @ 0x1801B0060 (-_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1801B1B54 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B2794 (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z @ 0x1801B6ED0 (-_UserChoseMastered@CCDBurn@@CAHPEBG@Z.c)
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z @ 0x1801B6F20 (-_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1801B0174 (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCachedMediaInfo(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        void *a3,
        DWORD a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  HKEY hkey; // [rsp+30h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-30h] BYREF

  pcbData = a4;
  if ( (int)CCDBurn::_GetCachedMediaInfoKey(a1, &hkey, 0) < 0 )
  {
    return (unsigned int)-2147023784;
  }
  else
  {
    v6 = SHGetValueW(hkey, 0LL, a2, 0LL, a3, &pcbData);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    RegCloseKey(hkey);
  }
  return v7;
}
