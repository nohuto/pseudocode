/*
 * XREFs of sub_1803F95FC @ 0x1803F95FC
 * Callers:
 *     sub_1803F8760 @ 0x1803F8760 (sub_1803F8760.c)
 * Callees:
 *     sub_1802CD900 @ 0x1802CD900 (sub_1802CD900.c)
 */

bool __fastcall sub_1803F95FC(__int64 a1, const WCHAR *a2)
{
  __int64 v3; // rdi
  char v4; // bl
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = a1;
  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a2[v3] );
  }
  else
  {
    LODWORD(v3) = 0;
  }
  v4 = 1;
  if ( !(_DWORD)v3
    || StrCSpnW(a2, &word_180641850) < (int)v3
    || (_DWORD)v3 == 1 && (unsigned __int16)(*a2 - 8528) <= 0x3Fu )
  {
    return 0;
  }
  if ( (int)sub_1802CD900((PMAPPING_SERVICE_INFO *)&qword_1806D8A70, a2, &v6, 0LL, &v7) >= 0 )
    return (_DWORD)v6 != 0;
  return v4;
}
