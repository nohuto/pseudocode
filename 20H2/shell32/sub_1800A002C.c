/*
 * XREFs of sub_1800A002C @ 0x1800A002C
 * Callers:
 *     sub_18009FF40 @ 0x18009FF40 (sub_18009FF40.c)
 *     sub_180120D04 @ 0x180120D04 (sub_180120D04.c)
 *     sub_180120DE4 @ 0x180120DE4 (sub_180120DE4.c)
 *     sub_1801218D8 @ 0x1801218D8 (sub_1801218D8.c)
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     sub_180122CE4 @ 0x180122CE4 (sub_180122CE4.c)
 *     sub_180122D38 @ 0x180122D38 (sub_180122D38.c)
 *     sub_18012321C @ 0x18012321C (sub_18012321C.c)
 *     sub_180124C34 @ 0x180124C34 (sub_180124C34.c)
 *     sub_18012562C @ 0x18012562C (sub_18012562C.c)
 *     sub_180217D24 @ 0x180217D24 (sub_180217D24.c)
 *     sub_180283CF8 @ 0x180283CF8 (sub_180283CF8.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _CxxThrowException @ 0x18012D8BF (_CxxThrowException.c)
 */

__int64 __fastcall sub_1800A002C(SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rax
  __int64 result; // rax
  SIZE_T v4; // rcx
  LPVOID v5; // rax
  LPVOID v6; // rcx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( dwBytes >= 0x1000 )
  {
    v4 = dwBytes + 39;
    if ( v4 <= dwBytes )
      v4 = -1LL;
    v5 = sub_180040F50(v4);
    v6 = v5;
    if ( v5 )
    {
      result = ((unsigned __int64)v5 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(result - 8) = v6;
      return result;
    }
    o__invalid_parameter_noinfo_noreturn();
    __debugbreak();
LABEL_11:
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &off_1805A6AE8;
    throw (std::bad_alloc *)pExceptionObject;
  }
  if ( !dwBytes )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  result = (__int64)HeapAlloc(ProcessHeap, 8u, dwBytes);
  if ( !result )
    goto LABEL_11;
  return result;
}
