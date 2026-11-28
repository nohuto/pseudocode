/*
 * XREFs of sub_18000F3D0 @ 0x18000F3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000F468 @ 0x18000F468 (sub_18000F468.c)
 *     sub_18000F560 @ 0x18000F560 (sub_18000F560.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000F3D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)sub_18000F560() != 1 )
    return 2147549183LL;
  v8 = 0LL;
  sub_18001DEC0(&v8);
  v6 = sub_18000F468(a1, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, __int64, __int64))(*(_QWORD *)v8 + 32LL))(
           v8,
           a2,
           &xmmword_1806D77F0,
           6LL,
           a3);
  sub_18001DEC0(&v8);
  return (unsigned int)v6;
}
