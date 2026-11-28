/*
 * XREFs of sub_18030B1B8 @ 0x18030B1B8
 * Callers:
 *     sub_180303EA0 @ 0x180303EA0 (sub_180303EA0.c)
 * Callees:
 *     sub_180303C48 @ 0x180303C48 (sub_180303C48.c)
 *     sub_180311E10 @ 0x180311E10 (sub_180311E10.c)
 *     sub_18031768C @ 0x18031768C (sub_18031768C.c)
 */

__int64 __fastcall sub_18030B1B8(__int64 a1)
{
  __int64 result; // rax
  float v3; // xmm6_4
  float v4; // xmm7_4

  result = *(_QWORD *)(a1 + 2056);
  if ( *(_QWORD *)result )
  {
    v3 = *(float *)(result + 16);
    v4 = (float)((unsigned __int8)sub_180311E10(a1) != 0 ? 22 : 250) * 0.001;
    result = (unsigned int)(int)((float)(v3 * 1000.0) + *(double *)"");
    if ( (_DWORD)result != (int)((float)(v4 * 1000.0) + *(double *)"") )
    {
      result = sub_18031768C(a1);
      if ( (_BYTE)result )
      {
        *(float *)(*(_QWORD *)(a1 + 2056) + 16LL) = v4;
        return sub_180303C48(*(_QWORD *)(a1 + 2056), *(float *)(*(_QWORD *)(a1 + 2056) + 16LL));
      }
    }
  }
  return result;
}
