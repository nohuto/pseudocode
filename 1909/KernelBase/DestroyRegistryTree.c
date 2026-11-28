/*
 * XREFs of DestroyRegistryTree @ 0x1800DDF50
 * Callers:
 *     RemovePackageFromFamilyXref @ 0x1800DE8D0 (RemovePackageFromFamilyXref.c)
 * Callees:
 *     RegDeleteTreeW @ 0x18000D1A0 (RegDeleteTreeW.c)
 *     RegDeleteKeyExInternalW @ 0x18000D4B0 (RegDeleteKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180032140 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800DE24C (LogRuntimeDestroyPackageFamilyRegistryError.c)
 */

__int64 __fastcall DestroyRegistryTree(__int64 a1, HKEY a2, __int64 a3, const WCHAR *a4)
{
  unsigned int v6; // ebx
  unsigned int v9; // edi
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  hKey[0] = 0LL;
  v9 = RegOpenKeyExInternalW(a2, a4, 0, 0x1000Bu, hKey, 0LL);
  if ( (v9 || (v9 = RegDeleteTreeW(hKey[0], 0LL)) != 0
           || (v9 = RegDeleteKeyExInternalW((__int64)a2, a4, 0, 0, 0LL)) != 0)
    && v9 != 2 )
  {
    LogRuntimeDestroyPackageFamilyRegistryError(v9, a1, a3, a4);
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x390,
           (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
           (const char *)v9);
  }
  if ( (unsigned __int64)hKey[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey[0]);
  return v6;
}
