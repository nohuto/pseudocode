/*
 * XREFs of SHFindComputer @ 0x1801AE930
 * Callers:
 *     SHFindFiles @ 0x1801AE9F0 (SHFindFiles.c)
 *     SHLaunchSearch @ 0x1801AF2F0 (SHLaunchSearch.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804213A0 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 SHFindComputer()
{
  HRESULT v0; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-58h] BYREF
  int v3; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v4[20]; // [rsp+3Ch] [rbp-4Ch] BYREF
  const char *v5; // [rsp+50h] [rbp-38h]
  int v6; // [rsp+60h] [rbp-28h]

  v0 = CoCreateInstance(
         &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13,
         0LL,
         1u,
         &GUID_000214e4_0000_0000_c000_000000000046,
         &ppv);
  if ( v0 >= 0 )
  {
    v3 = 56;
    memset_0(v4, 0, 0x34uLL);
    v5 = "{996E1EB1-B524-11d1-9120-00A0C98BA67D}";
    v6 = 1;
    v0 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 32LL))(ppv, &v3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v0 >= 0;
}
