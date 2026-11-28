/*
 * XREFs of sub_1803DFFF0 @ 0x1803DFFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1803D95E8 @ 0x1803D95E8 (sub_1803D95E8.c)
 *     sub_1803DBE1C @ 0x1803DBE1C (sub_1803DBE1C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803DFFF0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

  v12 = a1;
  sub_180021C14(&v12);
  v11 = a3;
  sub_180021C14(&v11);
  v10 = a4;
  sub_180021C14(&v10);
  v13 = a1;
  sub_180021C14(&v13);
  v14 = a2;
  v15 = a3;
  sub_180021C14(&v15);
  v16 = a4;
  sub_180021C14(&v16);
  v8 = sub_1803D95E8(*(_QWORD *)(a1 + 56), (__int64)&v13);
  sub_1803DBE1C(&v13);
  sub_18001D3AC(&v10);
  sub_18001DEC0(&v11);
  sub_18001D3AC(&v12);
  return v8;
}
