/*
 * XREFs of sub_180402698 @ 0x180402698
 * Callers:
 *     sub_180402F50 @ 0x180402F50 (sub_180402F50.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1804027E8 @ 0x1804027E8 (sub_1804027E8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180402698(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF
  LPVOID v8; // [rsp+38h] [rbp+10h]
  LPVOID v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v2 = sub_1801119B0(0xA8uLL);
  v8 = v2;
  v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v2;
  if ( v2 )
  {
    v9 = v2;
    v4 = sub_1804027E8(v2);
    v7 = 0LL;
    sub_1801E4ED4((__int64 *)&v7, v4);
    v8 = 0LL;
    v5 = (__int64)v7;
    v3 = (**v7)(v7, &iid, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
