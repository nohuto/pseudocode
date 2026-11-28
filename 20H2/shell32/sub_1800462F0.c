/*
 * XREFs of sub_1800462F0 @ 0x1800462F0
 * Callers:
 *     sub_18003C624 @ 0x18003C624 (sub_18003C624.c)
 *     sub_180045E94 @ 0x180045E94 (sub_180045E94.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_180058D9C @ 0x180058D9C (sub_180058D9C.c)
 *     sub_180060730 @ 0x180060730 (sub_180060730.c)
 *     sub_1800608B4 @ 0x1800608B4 (sub_1800608B4.c)
 *     sub_180060D30 @ 0x180060D30 (sub_180060D30.c)
 *     sub_1800617C0 @ 0x1800617C0 (sub_1800617C0.c)
 *     sub_180062180 @ 0x180062180 (sub_180062180.c)
 *     sub_1800A95F8 @ 0x1800A95F8 (sub_1800A95F8.c)
 *     sub_1801C32AC @ 0x1801C32AC (sub_1801C32AC.c)
 *     sub_1801C3D8C @ 0x1801C3D8C (sub_1801C3D8C.c)
 *     sub_1801DE46C @ 0x1801DE46C (sub_1801DE46C.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_1800462F0(void *a1, size_t a2, const void *a3, size_t a4)
{
  unsigned int *v8; // rax
  unsigned int v9; // ebx

  if ( !a4 )
    return 0LL;
  if ( !a1 )
    goto LABEL_7;
  if ( a3 && a2 >= a4 )
  {
    memcpy(a1, a3, a4);
    return 0LL;
  }
  memset(a1, 0, a2);
  if ( !a3 )
  {
LABEL_7:
    v8 = (unsigned int *)o__errno();
    v9 = 22;
LABEL_9:
    *v8 = v9;
    o__invalid_parameter_noinfo();
    return v9;
  }
  if ( a2 < a4 )
  {
    v8 = (unsigned int *)o__errno();
    v9 = 34;
    goto LABEL_9;
  }
  return 22LL;
}
