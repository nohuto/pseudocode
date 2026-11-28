/*
 * XREFs of sub_18022AB6C @ 0x18022AB6C
 * Callers:
 *     sub_18007A61C @ 0x18007A61C (sub_18007A61C.c)
 *     sub_18035CA58 @ 0x18035CA58 (sub_18035CA58.c)
 * Callees:
 *     sub_180100C28 @ 0x180100C28 (sub_180100C28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180229CAC @ 0x180229CAC (sub_180229CAC.c)
 */

__int64 __fastcall sub_18022AB6C(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_180229CAC((_QWORD *)a1, (__int64)L"UseURL") )
  {
    if ( a2 )
    {
      return 1;
    }
    else if ( (unsigned int)sub_180100C28(a1, String2) )
    {
      LOBYTE(v4) = CompareStringOrdinal(*(LPCWCH *)(a1 + 32), -1, String2, -1, 1) == 2;
    }
  }
  return v4;
}
