/*
 * XREFs of sub_180106D84 @ 0x180106D84
 * Callers:
 *     sub_180106D3C @ 0x180106D3C (sub_180106D3C.c)
 *     sub_1802A5887 @ 0x1802A5887 (sub_1802A5887.c)
 *     sub_1802A589C @ 0x1802A589C (sub_1802A589C.c)
 *     sub_1802A58D8 @ 0x1802A58D8 (sub_1802A58D8.c)
 *     sub_1802F446C @ 0x1802F446C (sub_1802F446C.c)
 *     sub_1802F79AC @ 0x1802F79AC (sub_1802F79AC.c)
 *     sub_18031F516 @ 0x18031F516 (sub_18031F516.c)
 *     sub_18031F744 @ 0x18031F744 (sub_18031F744.c)
 *     sub_180340D2C @ 0x180340D2C (sub_180340D2C.c)
 *     sub_18035F6D3 @ 0x18035F6D3 (sub_18035F6D3.c)
 *     sub_18035F6E8 @ 0x18035F6E8 (sub_18035F6E8.c)
 *     sub_180387CF8 @ 0x180387CF8 (sub_180387CF8.c)
 *     sub_18038806C @ 0x18038806C (sub_18038806C.c)
 *     sub_1803B771C @ 0x1803B771C (sub_1803B771C.c)
 *     sub_1803B7730 @ 0x1803B7730 (sub_1803B7730.c)
 *     sub_1803C2007 @ 0x1803C2007 (sub_1803C2007.c)
 *     sub_1803C236C @ 0x1803C236C (sub_1803C236C.c)
 *     sub_1804564CD @ 0x1804564CD (sub_1804564CD.c)
 *     sub_180456518 @ 0x180456518 (sub_180456518.c)
 *     sub_180487D32 @ 0x180487D32 (sub_180487D32.c)
 *     sub_180487E1C @ 0x180487E1C (sub_180487E1C.c)
 *     sub_1804A8921 @ 0x1804A8921 (sub_1804A8921.c)
 *     sub_1804A8934 @ 0x1804A8934 (sub_1804A8934.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180106D84(__int64 a1)
{
  *(_QWORD *)a1 = off_1805A4A68;
  *(_QWORD *)(a1 + 8) = off_1805A4A48;
  *(_QWORD *)(a1 + 16) = off_1805A49F8;
  *(_QWORD *)(a1 + 24) = off_1805A4910;
  *(_QWORD *)(a1 + 32) = off_1805A49C8;
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  *(_QWORD *)(a1 + 32) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 40));
}
