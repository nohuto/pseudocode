/*
 * XREFs of sub_1804DB750 @ 0x1804DB750
 * Callers:
 *     sub_1804DC254 @ 0x1804DC254 (sub_1804DC254.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180092FD0 @ 0x180092FD0 (sub_180092FD0.c)
 *     sub_180092FF4 @ 0x180092FF4 (sub_180092FF4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804D9F04 @ 0x1804D9F04 (sub_1804D9F04.c)
 *     sub_1804D9F9C @ 0x1804D9F9C (sub_1804D9F9C.c)
 *     sub_1804DBB40 @ 0x1804DBB40 (sub_1804DBB40.c)
 *     sub_1804DBC80 @ 0x1804DBC80 (sub_1804DBC80.c)
 */

__int64 __fastcall sub_1804DB750(__int64 a1, __int64 a2, const WCHAR *a3)
{
  __int64 v3; // rbx
  int v4; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  char v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR StringValue[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0LL;
  v14[0] = a2;
  v4 = 1;
  LODWORD(v13) = 1;
  if ( !*(_BYTE *)(a1 + 1054) && !SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    v4 = sub_1804DBB40(a1, a2, a3);
    LODWORD(v13) = v4;
  }
  if ( sub_180092FD0(a1) )
  {
    if ( sub_180092FD0(v8) )
    {
      sub_180092FF4(v9, (void (*)(void))sub_1804D9DC0);
      sub_1804DBC80(v10, a2);
    }
    if ( v4 < 0 )
      sub_1804D9F9C(v9, v14, &v13);
    memset(StringValue, 0, 0x208uLL);
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%windir%\\web\\wallpaper", StringValue, 260LL) )
    {
      if ( FindStringOrdinal(0x100000u, a3, -1, StringValue, -1, 1) )
      {
        v12[0] = 0;
      }
      else
      {
        v12[0] = 1;
        v3 = (__int64)(a3 + 2);
      }
      v13 = v3;
      sub_1804D9F04(v12, &v13, v14);
    }
  }
  return (unsigned int)v4;
}
