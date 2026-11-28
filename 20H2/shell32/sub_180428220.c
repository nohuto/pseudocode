/*
 * XREFs of sub_180428220 @ 0x180428220
 * Callers:
 *     sub_1804284C0 @ 0x1804284C0 (sub_1804284C0.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800FCD18 @ 0x1800FCD18 (sub_1800FCD18.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050E8C0 @ 0x18050E8C0 (sub_18050E8C0.c)
 */

__int64 __fastcall sub_180428220(__int64 a1, ITEMIDLIST *a2)
{
  unsigned int v4; // edi
  unsigned int DriveNumberW; // eax
  __int64 v6; // rbx
  __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String[264]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v10[264]; // [rsp+250h] [rbp+150h] BYREF

  LODWORD(v8[0]) = 1611661312;
  v4 = 1;
  if ( (int)sub_180049148(a2, 0x8000u, String, 0x104u, v8) >= 0
    && (v8[0] & 0x60100000) == 0x60000000
    && lstrlenW(String) < 4
    && GetDriveTypeW(String) == 5 )
  {
    DriveNumberW = PathGetDriveNumberW(String);
    if ( (int)sub_1800FCD18(DriveNumberW, v8) >= 0 )
    {
      v6 = v8[0];
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8[0] + 432LL))(v8[0]) )
      {
        sub_180049148(a2, 0, v10, 0x104u, 0LL);
        v8[0] = 0LL;
        sub_1800A6FD0(v8, String);
        sub_18050E8C0(a1, v10, v8[0], a2);
        v4 = 0;
      }
      sub_180045DDC(v6);
    }
  }
  return v4;
}
