/*
 * XREFs of sub_180298784 @ 0x180298784
 * Callers:
 *     sub_180297104 @ 0x180297104 (sub_180297104.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_180298784(void *a1, __int64 a2, const void *a3, size_t a4)
{
  unsigned int *v7; // rax
  unsigned int v8; // ebx

  if ( !a4 )
    return 0LL;
  if ( !a1 )
    goto LABEL_4;
  if ( a3 && a4 <= 0x250 )
  {
    memcpy(a1, a3, a4);
    return 0LL;
  }
  memset(a1, 0, 0x250uLL);
  if ( !a3 )
  {
LABEL_4:
    v7 = (unsigned int *)o__errno(a1, a2, a3);
    v8 = 22;
LABEL_5:
    *v7 = v8;
    o__invalid_parameter_noinfo();
    return v8;
  }
  if ( a4 > 0x250 )
  {
    v7 = (unsigned int *)o__errno(a1, a2, a3);
    v8 = 34;
    goto LABEL_5;
  }
  return 22LL;
}
