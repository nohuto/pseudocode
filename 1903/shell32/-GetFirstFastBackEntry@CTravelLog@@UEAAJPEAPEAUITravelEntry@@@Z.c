/*
 * XREFs of ?GetFirstFastBackEntry@CTravelLog@@UEAAJPEAPEAUITravelEntry@@@Z @ 0x180358480
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z @ 0x18035991C (-_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::GetFirstFastBackEntry(CTravelLog *this, struct ITravelEntry **a2)
{
  __int64 result; // rax
  struct CTravelEntry *v4; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  result = CTravelLog::_GetFirstFastBackEntry((CTravelLog *)((char *)this - 16), &v4);
  if ( (int)result >= 0 )
    *a2 = (struct ITravelEntry *)v4;
  return result;
}
