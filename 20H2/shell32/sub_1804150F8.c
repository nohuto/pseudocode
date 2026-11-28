/*
 * XREFs of sub_1804150F8 @ 0x1804150F8
 * Callers:
 *     sub_180413F00 @ 0x180413F00 (sub_180413F00.c)
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804150F8(__int64 a1)
{
  unsigned int v2; // ebx
  UINT v3; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  v2 = -2147467259;
  memset(&psfi, 0, sizeof(psfi));
  if ( SHGetFileInfoW_0(
         *(LPCWSTR *)(*(_QWORD *)(a1 + 80) + 2080LL),
         0,
         &psfi,
         v3,
         265 - (unsigned int)(*(_BYTE *)(a1 + 96) != 0)) )
  {
    v2 = 0;
    *(_QWORD *)(a1 + 88) = psfi.hIcon;
  }
  return v2;
}
