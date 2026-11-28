/*
 * XREFs of sub_1803DA518 @ 0x1803DA518
 * Callers:
 *     sub_1803E5DC0 @ 0x1803E5DC0 (sub_1803E5DC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803DB870 @ 0x1803DB870 (sub_1803DB870.c)
 *     sub_18051E22C @ 0x18051E22C (sub_18051E22C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803DA518(_QWORD *a1)
{
  LPVOID v2; // rax
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rdi
  char *v6; // rbx
  __int64 *v8; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v9; // [rsp+48h] [rbp+10h]
  LPVOID v10; // [rsp+50h] [rbp+18h]

  *a1 = 0LL;
  v9 = 0LL;
  v2 = sub_1801119B0(0x168uLL);
  v9 = v2;
  v8 = (__int64 *)v2;
  if ( v2 )
  {
    v10 = v2;
    v4 = sub_1803DB870(v2);
    v8 = 0LL;
    sub_1801E4ED4((__int64 *)&v8, v4);
    v9 = 0LL;
    v5 = (__int64)v8;
    v6 = (char *)(v8 + 44);
    sub_18001D3AC(v8 + 44);
    v3 = sub_18051E22C(v6);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))v5)(v5, &xmmword_180606450, a1);
    if ( v5 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
