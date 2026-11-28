/*
 * XREFs of sub_180520EB8 @ 0x180520EB8
 * Callers:
 *     sub_1805211F8 @ 0x1805211F8 (sub_1805211F8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_180520EB8(__int64 *a1, __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = sub_1801119B0(0x18uLL);
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[1] = 0LL;
    *v4 = off_1805CF728;
    *((_DWORD *)v4 + 4) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = (__int64)v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
    v5 = *a1;
    if ( *a1 )
    {
      v8[0] = 1;
      v7 = a2;
      sub_18001DEC0((__int64 *)(v5 + 8));
      if ( (int)sub_180028A98((__int64 *)(v5 + 8), (__int64)&iid, &v7, v8) < 0 )
        sub_18001D3AC(a1);
    }
  }
  return a1;
}
