/*
 * XREFs of sub_180284FC0 @ 0x180284FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180284FC0(__int64 a1)
{
  int (__fastcall *v2)(__int64, _QWORD, LPVOID *); // rbx
  LPVOID pv; // [rsp+30h] [rbp-238h] BYREF
  int v5; // [rsp+38h] [rbp-230h] BYREF
  WCHAR v6[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( !*(_BYTE *)(a1 + 192) )
  {
    *(_WORD *)(a1 + 192) = 1;
    if ( (*(_DWORD *)(a1 + 24) & 0x210) == 0 )
    {
      pv = 0LL;
      v2 = *(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a1 + 32LL);
      sub_180058D2C(&pv, 0LL);
      if ( v2(a1, 0LL, &pv) >= 0
        && (int)sub_180056860((char *)v6, 260LL, (const char *)L"%s_%s", pv, *(_QWORD *)(a1 + 32)) >= 0
        && (sub_180068D9C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationAssociationToasts",
              v6,
              &v5) < 0
         || v5) )
      {
        *(_BYTE *)(a1 + 193) = 1;
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
  }
  return *(unsigned __int8 *)(a1 + 193);
}
