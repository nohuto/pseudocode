/*
 * XREFs of sub_1803A3910 @ 0x1803A3910
 * Callers:
 *     sub_1803A2E4C @ 0x1803A2E4C (sub_1803A2E4C.c)
 * Callees:
 *     sub_1803A2DB0 @ 0x1803A2DB0 (sub_1803A2DB0.c)
 */

__int64 __fastcall sub_1803A3910(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1803A2DB0((_QWORD *)a1);
  return v1;
}
