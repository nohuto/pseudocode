/*
 * XREFs of sub_180501AC0 @ 0x180501AC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180501B94 @ 0x180501B94 (sub_180501B94.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180501AC0(__int64 a1)
{
  signed int v1; // edi
  NTSTATUS v2; // eax
  signed int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  HKEY hkey; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  hkey = 0LL;
  v1 = sub_180501B94(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32), 983103LL, &hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v3 = RtlNtStatusToDosError(v2);
    v1 = v3;
    if ( v3 > 0 )
      v1 = (unsigned __int16)v3 | 0x80070000;
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v4, &stru_180621800, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)v1;
}
