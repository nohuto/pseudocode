/*
 * XREFs of GetPtrCalDataArray @ 0x1800C3260
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x1800440B0 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x1800C32C0 (GetPtrCalDataByEra.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     InitJapaneseEraStruct @ 0x1800CF140 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetPtrCalDataArray(int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  DWORD LastError; // ebp

  v3 = a3;
  LastError = GetLastError();
  if ( a1 == 3 )
  {
    if ( !(unsigned int)InitJapaneseEraStruct() )
      return gpapsJapaneseEraItems;
    SetLastError_0(LastError);
  }
  return a2 + 2 * v3;
}
