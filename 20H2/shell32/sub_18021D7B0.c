/*
 * XREFs of sub_18021D7B0 @ 0x18021D7B0
 * Callers:
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 *     sub_180237974 @ 0x180237974 (sub_180237974.c)
 *     sub_18042708C @ 0x18042708C (sub_18042708C.c)
 * Callees:
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18021D7B0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_1805B2E40;
  sub_180048904(a1 + 8, a1, a1 + 96, 0);
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_DWORD *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  memset((void *)(a1 + 136), 0, 0x90uLL);
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  return a1;
}
