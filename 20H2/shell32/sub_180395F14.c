/*
 * XREFs of sub_180395F14 @ 0x180395F14
 * Callers:
 *     sub_180393C90 @ 0x180393C90 (sub_180393C90.c)
 *     sub_180394A10 @ 0x180394A10 (sub_180394A10.c)
 *     sub_180395180 @ 0x180395180 (sub_180395180.c)
 * Callees:
 *     sub_1800D71A8 @ 0x1800D71A8 (sub_1800D71A8.c)
 */

__int64 __fastcall sub_180395F14(__int64 a1)
{
  HANDLE *v1; // rdi
  __int64 result; // rax

  v1 = (HANDLE *)(a1 + 1144);
  if ( *(_QWORD *)(a1 + 1144) )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  result = sub_1800D71A8(a1, *(const WCHAR **)(a1 + 1104), (_QWORD *)(a1 + 1144));
  if ( (int)result >= 0 )
    return WaitForSingleObject(*v1, 0xFFFFFFFF) != 0 ? 0x80004005 : 0;
  return result;
}
