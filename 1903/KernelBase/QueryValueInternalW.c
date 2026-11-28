/*
 * XREFs of QueryValueInternalW @ 0x180035A38
 * Callers:
 *     SHRegQueryUSValueW @ 0x180035C10 (SHRegQueryUSValueW.c)
 * Callees:
 *     RegQueryValueExW @ 0x180032210 (RegQueryValueExW.c)
 *     FixRegData @ 0x180035B94 (FixRegData.c)
 */

__int64 __fastcall QueryValueInternalW(HKEY a1, const WCHAR *a2, unsigned int a3, DWORD *a4, BYTE *lpData, LPDWORD a6)
{
  int v7; // r15d
  int v8; // r12d
  DWORD v9; // esi
  DWORD *v10; // rdi
  DWORD *lpcbData; // rbx
  __int64 v12; // rcx
  unsigned int fixed; // eax
  LSTATUS Value; // [rsp+38h] [rbp-50h]
  _DWORD v16[4]; // [rsp+50h] [rbp-38h] BYREF

  v16[0] = 0;
  v7 = (int)a2;
  v8 = (int)a1;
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
  Value = RegQueryValueExW(a1, a2, 0LL, v10, lpData, lpcbData);
  v12 = (__int64)lpcbData;
  if ( lpcbData == v16 )
    v12 = 0LL;
  fixed = FixRegData(v8, v7, a3, (_DWORD)v10, (__int64)lpData, v12, v9, Value, 0);
  return RestrictRegType(a3, *v10, *lpcbData, fixed);
}
