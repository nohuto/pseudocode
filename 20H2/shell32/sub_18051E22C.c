/*
 * XREFs of sub_18051E22C @ 0x18051E22C
 * Callers:
 *     sub_1803DA410 @ 0x1803DA410 (sub_1803DA410.c)
 *     sub_1803DA518 @ 0x1803DA518 (sub_1803DA518.c)
 *     sub_1803DA620 @ 0x1803DA620 (sub_1803DA620.c)
 *     sub_1803DA8BC @ 0x1803DA8BC (sub_1803DA8BC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180033F94 @ 0x180033F94 (sub_180033F94.c)
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051DED0 @ 0x18051DED0 (sub_18051DED0.c)
 */

__int64 __fastcall sub_18051E22C(_QWORD *a1)
{
  int v2; // ebx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v5; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = sub_180033F94(dword_1806D5508, &v4, (__int64)dword_18064BF10, a1);
  if ( v2 == 1 )
  {
    v5 = 0LL;
    sub_18001D3AC((__int64 *)&v5);
    v2 = sub_18051DED0(&v5);
    if ( v2 >= 0 )
    {
      if ( v4 )
        sub_1800358E4(dword_1806D5508, v5);
      v2 = ((__int64 (__fastcall *)(IUnknown *, _DWORD *, _QWORD *))v5->lpVtbl->QueryInterface)(v5, dword_18064BF10, a1);
    }
    sub_18001D3AC((__int64 *)&v5);
  }
  return (unsigned int)v2;
}
