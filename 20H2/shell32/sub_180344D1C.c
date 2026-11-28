/*
 * XREFs of sub_180344D1C @ 0x180344D1C
 * Callers:
 *     sub_1803454A0 @ 0x1803454A0 (sub_1803454A0.c)
 *     sub_180345BC0 @ 0x180345BC0 (sub_180345BC0.c)
 * Callees:
 *     SHELL32_241 @ 0x1800E9A40 (SHELL32_241.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180343E8C @ 0x180343E8C (sub_180343E8C.c)
 */

bool __fastcall sub_180344D1C(__int64 a1)
{
  bool v2; // bl
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v6; // [rsp+40h] [rbp-C0h] BYREF
  ULONG nSize; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  nSize = 260;
  v2 = 0;
  if ( (int)SHELL32_241(String1, &nSize) >= 0 && sub_180343E8C(a1, (__int64)&stru_1805F46A0, (__int64)&v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v5) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v5 + 40LL))(v5, 2148007937LL, &lpString2) >= 0 )
      {
        v2 = CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2;
        CoTaskMemFree((LPVOID)lpString2);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v2;
}
