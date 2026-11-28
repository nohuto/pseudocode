/*
 * XREFs of ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1800E3308
 * Callers:
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x1800E3024 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z @ 0x1800E3464 (-_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z.c)
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1800E5DEC (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::_EnumAndCacheExtPropRegValues(
        CControlPanelFolder *this,
        HKEY hKey,
        unsigned __int64 a3,
        int a4,
        bool a5,
        bool a6)
{
  HKEY v6; // rsi
  DWORD v9; // edi
  unsigned __int64 v10; // rbx
  LSTATUS v11; // eax
  unsigned int v12; // r9d
  unsigned int v13; // edx
  CControlPanelFolder *v14; // rcx
  __int64 result; // rax
  DWORD cchValueName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR ValueName[528]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v19[528]; // [rsp+470h] [rbp+370h] BYREF

  v6 = (HKEY)a3;
  v9 = 0;
  v10 = a3 & -(__int64)(hKey != 0LL);
  if ( hKey )
    v6 = hKey;
  do
  {
    cchValueName = 523;
    v11 = RegEnumValueW(v6, v9++, ValueName, &cchValueName, 0LL, Type, 0LL, 0LL);
    v13 = v11;
    if ( !v11 )
    {
      v14 = (CControlPanelFolder *)(Type[0] - 1);
      if ( ((unsigned int)v14 & 0xFFFFFFFC) != 0 || Type[0] == 3 )
        continue;
      v13 = CControlPanelFolder::_NormalizeCplSpec(v14, ValueName, v19, v12);
      if ( v13 )
      {
        if ( v13 == 123 )
          v13 = 0;
      }
      else
      {
        v13 = CControlPanelFolder::_CacheExtPropRegValName(this, a4, v19, ValueName, a5, a6);
      }
    }
    if ( v13 == 259 && v10 )
    {
      v6 = (HKEY)v10;
      v9 = 0;
      v10 = 0LL;
      v13 = 0;
    }
  }
  while ( !v13 );
  result = 0LL;
  if ( v13 != 259 )
    result = v13;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
