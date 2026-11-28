/*
 * XREFs of sub_1803DFBD0 @ 0x1803DFBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1803D96B4 @ 0x1803D96B4 (sub_1803D96B4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803DFBD0(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+10h] BYREF
  __int64 v8; // [rsp+48h] [rbp+18h] BYREF

  v8 = a1;
  sub_180021C14(&v8);
  v7 = a2;
  sub_180021C14(&v7);
  v5 = a1;
  sub_180021C14(&v5);
  v6 = a2;
  sub_180021C14(&v6);
  LODWORD(a2) = sub_1803D96B4(*(_QWORD *)(a1 + 56), (__int64)&v5);
  sub_18001DEC0(&v6);
  sub_18001D3AC(&v5);
  sub_18001DEC0(&v7);
  sub_18001D3AC(&v8);
  return (unsigned int)a2;
}
