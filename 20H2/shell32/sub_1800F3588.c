/*
 * XREFs of sub_1800F3588 @ 0x1800F3588
 * Callers:
 *     sub_1800F1A2C @ 0x1800F1A2C (sub_1800F1A2C.c)
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 *     sub_1800F3480 @ 0x1800F3480 (sub_1800F3480.c)
 *     sub_18010A208 @ 0x18010A208 (sub_18010A208.c)
 *     sub_1803C7614 @ 0x1803C7614 (sub_1803C7614.c)
 *     sub_1803C7808 @ 0x1803C7808 (sub_1803C7808.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F3588(_QWORD *a1)
{
  __int64 result; // rax
  __int64 **v2; // r9
  int v3; // r8d
  __int64 v4; // rdx

  result = 0LL;
  v2 = &off_1805B0F40;
  v3 = 0;
  while ( 1 )
  {
    v4 = **v2 - *a1;
    if ( !v4 )
      v4 = (*v2)[1] - a1[1];
    if ( !v4 )
      break;
    ++v3;
    ++v2;
    if ( v3 )
      return result;
  }
  return 1LL;
}
