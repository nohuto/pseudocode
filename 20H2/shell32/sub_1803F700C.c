/*
 * XREFs of sub_1803F700C @ 0x1803F700C
 * Callers:
 *     sub_1803F7630 @ 0x1803F7630 (sub_1803F7630.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4ED4 @ 0x1801E4ED4 (sub_1801E4ED4.c)
 *     sub_1803F7210 @ 0x1803F7210 (sub_1803F7210.c)
 */

__int64 __fastcall sub_1803F700C(_QWORD *a1)
{
  LPVOID v2; // rax
  unsigned int v3; // ebx
  __int64 v4; // rax
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = sub_1801119B0(0x48uLL);
  if ( v2 )
  {
    v4 = sub_1803F7210(v2);
    v6 = 0LL;
    sub_1801E4ED4((__int64 *)&v6, v4);
    v3 = (**v6)(v6, &iid, a1);
    sub_18001D3AC((__int64 *)&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
