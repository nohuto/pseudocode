/*
 * XREFs of sub_1803E00F0 @ 0x1803E00F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1803D9780 @ 0x1803D9780 (sub_1803D9780.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803E00F0(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  int v11; // [rsp+38h] [rbp-18h]
  __int64 v12[2]; // [rsp+40h] [rbp-10h] BYREF

  v9 = a1;
  sub_180021C14(&v9);
  v8 = a3;
  sub_180021C14(&v8);
  v10 = a1;
  sub_180021C14(&v10);
  v11 = a2;
  v12[0] = a3;
  sub_180021C14(v12);
  v6 = sub_1803D9780(*(_QWORD *)(a1 + 56), (__int64)&v10);
  sub_18001DEC0(v12);
  sub_18001D3AC(&v10);
  sub_18001DEC0(&v8);
  sub_18001D3AC(&v9);
  return v6;
}
