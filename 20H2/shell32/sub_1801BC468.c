/*
 * XREFs of sub_1801BC468 @ 0x1801BC468
 * Callers:
 *     sub_1801B92A8 @ 0x1801B92A8 (sub_1801B92A8.c)
 *     sub_1801B931C @ 0x1801B931C (sub_1801B931C.c)
 *     sub_1801BA5B0 @ 0x1801BA5B0 (sub_1801BA5B0.c)
 *     sub_1801BBC5C @ 0x1801BBC5C (sub_1801BBC5C.c)
 *     sub_1801E3038 @ 0x1801E3038 (sub_1801E3038.c)
 *     sub_18020AD20 @ 0x18020AD20 (sub_18020AD20.c)
 *     sub_18020AD8C @ 0x18020AD8C (sub_18020AD8C.c)
 *     sub_18022B6AC @ 0x18022B6AC (sub_18022B6AC.c)
 *     sub_18023630C @ 0x18023630C (sub_18023630C.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1801BC468(void *a1, size_t a2, const void *a3, size_t a4)
{
  unsigned int *v8; // rax
  unsigned int v9; // ebx

  if ( !a4 )
    return 0LL;
  if ( !a1 )
    goto LABEL_4;
  if ( a3 && a2 >= a4 )
  {
    memcpy(a1, a3, a4);
    return 0LL;
  }
  memset(a1, 0, a2);
  if ( !a3 )
  {
LABEL_4:
    v8 = (unsigned int *)o__errno(a1, a2, a3);
    v9 = 22;
LABEL_5:
    *v8 = v9;
    o__invalid_parameter_noinfo();
    return v9;
  }
  if ( a2 < a4 )
  {
    v8 = (unsigned int *)o__errno(a1, a2, a3);
    v9 = 34;
    goto LABEL_5;
  }
  return 22LL;
}
