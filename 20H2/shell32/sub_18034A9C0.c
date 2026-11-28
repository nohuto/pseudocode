/*
 * XREFs of sub_18034A9C0 @ 0x18034A9C0
 * Callers:
 *     sub_180347EE0 @ 0x180347EE0 (sub_180347EE0.c)
 *     sub_18034C09C @ 0x18034C09C (sub_18034C09C.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 * Callees:
 *     sub_1803467B4 @ 0x1803467B4 (sub_1803467B4.c)
 */

__int64 __fastcall sub_18034A9C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_1803467B4((_QWORD *)a1);
  return v1;
}
