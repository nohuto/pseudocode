/*
 * XREFs of sub_1800E3744 @ 0x1800E3744
 * Callers:
 *     sub_1800E0C84 @ 0x1800E0C84 (sub_1800E0C84.c)
 *     sub_1800E3370 @ 0x1800E3370 (sub_1800E3370.c)
 *     sub_1800E369C @ 0x1800E369C (sub_1800E369C.c)
 *     ILAppendID @ 0x180274550 (ILAppendID.c)
 *     ILLoadFromStreamEx @ 0x1802749B0 (ILLoadFromStreamEx.c)
 *     sub_180274A8C @ 0x180274A8C (sub_180274A8C.c)
 *     sub_1803644F4 @ 0x1803644F4 (sub_1803644F4.c)
 *     sub_1803B8E10 @ 0x1803B8E10 (sub_1803B8E10.c)
 *     sub_180532320 @ 0x180532320 (sub_180532320.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

void *__fastcall sub_1800E3744(size_t Size)
{
  unsigned int v1; // edi
  void *v2; // rax
  void *v3; // rbx

  v1 = Size;
  v2 = CoTaskMemAlloc((unsigned int)Size);
  v3 = v2;
  if ( v2 )
    memset(v2, 0, v1);
  return v3;
}
