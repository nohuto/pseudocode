/*
 * XREFs of sub_1800C6160 @ 0x1800C6160
 * Callers:
 *     sub_180035FD4 @ 0x180035FD4 (sub_180035FD4.c)
 * Callees:
 *     sub_1800C20B8 @ 0x1800C20B8 (sub_1800C20B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180520D34 @ 0x180520D34 (sub_180520D34.c)
 */

__int64 __fastcall sub_1800C6160(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  int v6; // ecx
  int v7; // ebx
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  v5 = a3;
  v7 = sub_1800C20B8(0LL, a2, a3, &v11);
  if ( v7 >= 0 )
    v7 = sub_180520D34(v6, v11, v5, v8, a4);
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
