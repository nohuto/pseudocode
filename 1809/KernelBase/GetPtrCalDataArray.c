/*
 * XREFs of GetPtrCalDataArray @ 0x1800C4C40
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003DA60 (Internal_EnumCalendarInfo.c)
 *     GetPtrCalDataByEra @ 0x1800C4CA0 (GetPtrCalDataByEra.c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     InitJapaneseEraStruct @ 0x1800D0970 (InitJapaneseEraStruct.c)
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
