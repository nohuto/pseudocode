/*
 * XREFs of sub_180394470 @ 0x180394470
 * Callers:
 *     sub_18039048C @ 0x18039048C (sub_18039048C.c)
 * Callees:
 *     sub_18038FE14 @ 0x18038FE14 (sub_18038FE14.c)
 */

__int64 __fastcall sub_180394470(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_18038FE14((_QWORD *)a1);
  return v1;
}
