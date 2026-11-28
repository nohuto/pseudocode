/*
 * XREFs of sub_180306390 @ 0x180306390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803044BC @ 0x1803044BC (sub_1803044BC.c)
 *     sub_18030F6A8 @ 0x18030F6A8 (sub_18030F6A8.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 *     sub_180316E3C @ 0x180316E3C (sub_180316E3C.c)
 *     sub_18031768C @ 0x18031768C (sub_18031768C.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180306390(__int64 a1, __int64 a2)
{
  HWND v3; // rax
  _BYTE *v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803044BC((__int64)&v6, a2, 6u) )
  {
    v3 = (HWND)sub_18030F6A8(*(_QWORD *)(a1 + 96));
    SendMessageW(v3, 0x410u, 2uLL, 0LL);
    v4 = *(_BYTE **)(a1 + 120);
    v4[121] = 0;
    v4[2020] = 1;
    sub_1803179CC((int)v4);
    sub_18031768C(v4);
    sub_180316E3C(v4 + 880, 2LL);
    sub_180314944(v4, v4[2021] != 0 ? 2 : 0);
  }
  return sub_180309BD0(v6);
}
