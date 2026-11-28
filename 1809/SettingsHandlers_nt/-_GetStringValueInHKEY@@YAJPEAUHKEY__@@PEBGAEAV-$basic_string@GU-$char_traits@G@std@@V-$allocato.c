/*
 * XREFs of ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016A0B8
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18016A520 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18016A9B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18016BA70 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180097864 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall _GetStringValueInHKEY(HKEY hkey, LPCWSTR lpValue, void **a3)
{
  LSTATUS ValueW; // eax
  signed int v7; // ebx
  const char *v8; // r9
  DWORD pcbData; // [rsp+40h] [rbp-248h] BYREF
  __int64 v11; // [rsp+48h] [rbp-240h]
  _BYTE Src[528]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v11 = -2LL;
  memset_0(Src, 0, 0x208uLL);
  pcbData = 520;
  ValueW = RegGetValueW(hkey, 0LL, lpValue, 2u, 0LL, Src, &pcbData);
  v7 = ValueW;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( v7 >= 0 )
  {
    try
    {
      std::wstring::assign(a3, Src);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             330LL,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
                             v8);
    }
  }
  else
  {
    a3[2] = 0LL;
    if ( (unsigned __int64)a3[3] >= 8 )
      a3 = (void **)*a3;
    *(_WORD *)a3 = 0;
  }
  return (unsigned int)v7;
}
