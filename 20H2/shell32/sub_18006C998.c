/*
 * XREFs of sub_18006C998 @ 0x18006C998
 * Callers:
 *     sub_18006CFC0 @ 0x18006CFC0 (sub_18006CFC0.c)
 *     sub_180239608 @ 0x180239608 (sub_180239608.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006CE08 @ 0x18006CE08 (sub_18006CE08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _o_sqrt @ 0x180112A3C (_o_sqrt.c)
 *     sub_180236844 @ 0x180236844 (sub_180236844.c)
 *     sub_1802392EC @ 0x1802392EC (sub_1802392EC.c)
 */

__int64 __fastcall sub_18006C998(__int64 a1, __int64 a2, unsigned __int64 a3, _DWORD *a4, BOOL *a5)
{
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi
  int StoragePolicySettings; // eax
  __int64 v9; // rcx
  unsigned int v10; // r15d
  BOOL v11; // eax
  int v13; // eax
  unsigned int v14; // r14d
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+24h] [rbp-2Ch] BYREF
  int v20; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v21[8]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v22[8]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]

  v19 = 0;
  v6 = a3 >> 20;
  v7 = 20 * (int)o_sqrt();
  if ( v7 < 0x258 )
    v7 = 600;
  v20 = 0;
  StoragePolicySettings = GetStoragePolicySettings(0LL, 0LL, &v19);
  v10 = StoragePolicySettings;
  if ( StoragePolicySettings < 0 )
  {
    sub_18006CA9C(retaddr, 815LL, "shell\\shell32\\lowdisk.cpp", (unsigned int)StoragePolicySettings);
    return v10;
  }
  if ( a5 )
  {
    v11 = v7 > (unsigned int)v6 && !v19;
    v18 = 0;
    *a5 = v11;
    if ( (int)sub_18006CE08(v9, L"AllowStorageSenseGlobal", &v18) >= 0 && v18 )
      *a5 = 0;
  }
  if ( !v19 )
  {
    sub_18006CA9C(retaddr, 838LL, "shell\\shell32\\lowdisk.cpp", 2147942405LL);
    return 2147942405LL;
  }
  v13 = GetStoragePolicySettings(11LL, 0LL, &v20);
  v14 = v13;
  if ( v13 < 0 )
  {
    sub_18006CA9C(retaddr, 841LL, "shell\\shell32\\lowdisk.cpp", (unsigned int)v13);
    return v14;
  }
  if ( v20 )
  {
    if ( (int)sub_180236844(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                L"StoragePoliciesLastTrigger",
                v21) < 0
      || (v16 = sub_1802392EC(v15, v21), v16 >= 36000000000LL * (unsigned __int64)(unsigned int)(24 * v20)) )
    {
      if ( a4 )
        *a4 = -1;
      return 0LL;
    }
  }
  else if ( v7 > (unsigned int)v6
         && ((int)sub_180236844(
                    -2147483647LL,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
                    L"StoragePoliciesLastFailure",
                    v22) < 0
          || (unsigned __int64)sub_1802392EC(v17, v22) >= 0x324A9A7000LL) )
  {
    if ( a4 )
      *a4 = (int)((double)(int)(v7 - v6) + (double)(int)v7 * 0.1);
    return 0LL;
  }
  return 2147947423LL;
}
