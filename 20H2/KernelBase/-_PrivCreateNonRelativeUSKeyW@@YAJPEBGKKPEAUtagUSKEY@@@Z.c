/*
 * XREFs of ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18007F50C
 * Callers:
 *     SHRegCreateUSKeyW @ 0x18007F460 (SHRegCreateUSKeyW.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x1800303C0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall _PrivCreateNonRelativeUSKeyW(WCHAR *a1, char a2, unsigned int a3, HKEY *a4)
{
  int v7; // esi
  unsigned int Key; // edi
  int v10; // r14d
  HKEY v12; // rcx

  v7 = a2 & 3;
  Key = 0;
  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a3;
  v10 = a2 & 0xC;
  if ( v10 )
    Key = RegCreateKeyExInternalW(-2147483646LL, a1, 0, &word_1801EB384, 0, a3, 0LL, a4 + 2, 0LL, 0LL);
  else
    a4[3] = HKEY_LOCAL_MACHINE;
  if ( Key || !v7 )
    a4[1] = HKEY_CURRENT_USER;
  else
    Key = RegCreateKeyExInternalW(-2147483647LL, a1, 0, &word_1801EB384, 0, a3, 0LL, a4, 0LL, 0LL);
  if ( !Key )
  {
    if ( v10 && v7 || (int)StringCchCopyW((char *)a4 + 32, 256LL, (char *)a1) >= 0 )
      return Key;
    Key = 111;
  }
  if ( *a4 )
    RegCloseKey(*a4);
  v12 = a4[2];
  if ( v12 )
    RegCloseKey(v12);
  return Key;
}
