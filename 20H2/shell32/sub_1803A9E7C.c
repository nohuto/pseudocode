/*
 * XREFs of sub_1803A9E7C @ 0x1803A9E7C
 * Callers:
 *     sub_1803A6AC0 @ 0x1803A6AC0 (sub_1803A6AC0.c)
 *     sub_1803A7730 @ 0x1803A7730 (sub_1803A7730.c)
 *     sub_1803A7AF0 @ 0x1803A7AF0 (sub_1803A7AF0.c)
 *     sub_18049E100 @ 0x18049E100 (sub_18049E100.c)
 *     sub_18049EA50 @ 0x18049EA50 (sub_18049EA50.c)
 *     sub_18049EF00 @ 0x18049EF00 (sub_18049EF00.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 */

__int64 __fastcall sub_1803A9E7C(void *a1, size_t a2, const void *a3, size_t a4)
{
  unsigned int *v4; // rax
  unsigned int v5; // ebx

  if ( a4 )
  {
    if ( !a1 || !a3 )
    {
      v4 = (unsigned int *)o__errno(a1, a2, a3);
      v5 = 22;
LABEL_4:
      *v4 = v5;
      o__invalid_parameter_noinfo();
      return v5;
    }
    if ( a2 < a4 )
    {
      v4 = (unsigned int *)o__errno(a1, a2, a3);
      v5 = 34;
      goto LABEL_4;
    }
    memmove(a1, a3, a4);
  }
  return 0LL;
}
