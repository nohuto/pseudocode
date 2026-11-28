/*
 * XREFs of QueryValueInternalA @ 0x18006F710
 * Callers:
 *     RegGetValueA @ 0x18006F5E0 (RegGetValueA.c)
 * Callees:
 *     RegQueryValueExA @ 0x1800269F0 (RegQueryValueExA.c)
 *     FixRegData @ 0x18002C780 (FixRegData.c)
 */

__int64 __fastcall QueryValueInternalA(HKEY a1, const CHAR *a2, int a3, DWORD *a4, BYTE *lpData, LPDWORD a6)
{
  DWORD v9; // esi
  DWORD *v10; // rdi
  DWORD *lpcbData; // rbx
  __int64 v12; // rcx
  unsigned int fixed; // eax
  LSTATUS Value; // [rsp+38h] [rbp-50h]
  _DWORD v16[4]; // [rsp+50h] [rbp-38h] BYREF

  v16[0] = 0;
  if ( lpData )
    v9 = *a6;
  else
    v9 = 0;
  v10 = (DWORD *)&a6;
  lpcbData = v16;
  if ( a4 )
    v10 = a4;
  if ( a6 )
    lpcbData = a6;
  Value = RegQueryValueExA(a1, a2, 0LL, v10, lpData, lpcbData);
  v12 = (__int64)lpcbData;
  if ( lpcbData == v16 )
    v12 = 0LL;
  fixed = FixRegData((__int64)a1, (__int64)a2, a3, v10, (__int64)lpData, v12, v9, Value, 1);
  return RestrictRegType(a3, *v10, *lpcbData, fixed);
}
