/*
 * XREFs of sub_1803E4A18 @ 0x1803E4A18
 * Callers:
 *     sub_1803DFCB0 @ 0x1803DFCB0 (sub_1803DFCB0.c)
 *     sub_1803E05F0 @ 0x1803E05F0 (sub_1803E05F0.c)
 *     sub_1803E0820 @ 0x1803E0820 (sub_1803E0820.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1803D9508 @ 0x1803D9508 (sub_1803D9508.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E4A18(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 110) )
  {
    v4 = a1;
    sub_180021C14(&v4);
    v3 = a1;
    sub_180021C14(&v3);
    sub_1803D9508(*(_QWORD *)(a1 + 56), &v3);
    sub_18001D3AC(&v3);
    return sub_18001D3AC(&v4);
  }
  return result;
}
