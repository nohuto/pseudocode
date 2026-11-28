/*
 * XREFs of ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1800E56C4
 * Callers:
 *     ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x1800E58E0 (-_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z.c)
 * Callees:
 *     ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1800E4AFC (-_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z.c)
 *     ?_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z @ 0x1800E5820 (-_CacheExtPropRegValName@CControlPanelFolder@@AEAAKHPEBG0_N1@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelFolder::_EnumAndCacheExtPropRegValues(
        CControlPanelFolder *this,
        HKEY hKey,
        unsigned __int64 a3,
        int a4,
        bool a5,
        bool a6)
{
  HKEY v7; // rsi
  DWORD v9; // edi
  unsigned __int64 v10; // rbx
  DWORD v11; // edx
  unsigned int v12; // edx
  CControlPanelFolder *v13; // rcx
  __int64 result; // rax
  DWORD cchValueName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR ValueName[528]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v18[528]; // [rsp+470h] [rbp+370h] BYREF

  v7 = (HKEY)a3;
  v9 = 0;
  if ( hKey )
    v7 = hKey;
  v10 = a3 & -(__int64)(hKey != 0LL);
  do
  {
    v11 = v9;
    cchValueName = 523;
    ++v9;
    v12 = RegEnumValueW(v7, v11, ValueName, &cchValueName, 0LL, Type, 0LL, 0LL);
    if ( !v12 )
    {
      v13 = (CControlPanelFolder *)(Type[0] - 1);
      if ( ((unsigned int)v13 & 0xFFFFFFFC) != 0 || Type[0] == 3 )
        continue;
      v12 = CControlPanelFolder::_NormalizeCplSpec(v13, ValueName, v18);
      if ( v12 )
      {
        if ( v12 == 123 )
          v12 = 0;
      }
      else
      {
        v12 = CControlPanelFolder::_CacheExtPropRegValName(this, a4, v18, ValueName, a5, a6);
      }
    }
    if ( v12 == 259 && v10 )
    {
      v7 = (HKEY)v10;
      v9 = 0;
      v10 = 0LL;
      v12 = 0;
    }
  }
  while ( !v12 );
  result = 0LL;
  if ( v12 != 259 )
    result = v12;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
