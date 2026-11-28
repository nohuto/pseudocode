/*
 * XREFs of sub_1803FBF80 @ 0x1803FBF80
 * Callers:
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 *     sub_1803FD0B8 @ 0x1803FD0B8 (sub_1803FD0B8.c)
 *     sub_1803FD8C4 @ 0x1803FD8C4 (sub_1803FD8C4.c)
 *     sub_1803FDDB0 @ 0x1803FDDB0 (sub_1803FDDB0.c)
 * Callees:
 *     sub_1803FBEB4 @ 0x1803FBEB4 (sub_1803FBEB4.c)
 *     sub_1803FC2FC @ 0x1803FC2FC (sub_1803FC2FC.c)
 */

__int64 __fastcall sub_1803FBF80(__int64 a1, __int64 a2, void *a3, unsigned int a4)
{
  __int64 result; // rax

  result = sub_1803FBEB4(a1, a2, a3);
  if ( (int)result >= 0 )
    return sub_1803FC2FC(a1 + 8, a4);
  return result;
}
