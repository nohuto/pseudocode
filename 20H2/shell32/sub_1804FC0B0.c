/*
 * XREFs of sub_1804FC0B0 @ 0x1804FC0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B460 @ 0x18000B460 (sub_18000B460.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803202B0 @ 0x1803202B0 (sub_1803202B0.c)
 *     sub_180459B38 @ 0x180459B38 (sub_180459B38.c)
 *     sub_1804F0630 @ 0x1804F0630 (sub_1804F0630.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x1804F0804 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_43.c)
 *     sub_1804F1628 @ 0x1804F1628 (sub_1804F1628.c)
 *     sub_1804F16E0 @ 0x1804F16E0 (sub_1804F16E0.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 */

__int64 __fastcall sub_1804FC0B0(__int64 a1, __int64 a2, int a3, __int64 a4, _DWORD *a5)
{
  int v9; // edi
  unsigned int v10; // ebx
  __int64 v12; // [rsp+28h] [rbp-1B0h]
  __int64 v13; // [rsp+30h] [rbp-1A8h]
  _QWORD v14[40]; // [rsp+50h] [rbp-188h] BYREF

  v9 = 199;
  *a5 &= 4u;
  if ( !(unsigned int)sub_18000B460(*(__int64 **)(a1 + 88)) )
    v9 = 196;
  v10 = sub_180459B38(a1, 4, a2, a4, (__int64)a5, v12, v13, v9, a3);
  if ( *a5 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 3LL);
    sub_1804F0630((__int64)v14, (__int64)"AddLibraryLocation");
    v14[0] = off_1805AB950;
    sub_1804F1628((__int64)v14, 3);
    v10 = sub_1805001B0(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 88), *(_QWORD *)(a1 + 80), v14);
    sub_1804F16E0((__int64)v14, v10);
    std::stringbuf::~stringbuf(v14);
  }
  sub_1803202B0(a1);
  return v10;
}
