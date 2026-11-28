/*
 * XREFs of sub_1801B53EC @ 0x1801B53EC
 * Callers:
 *     sub_180444FEC @ 0x180444FEC (sub_180444FEC.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 */

__int64 __fastcall sub_1801B53EC(const WCHAR *dwItem1, const WCHAR *dwItem2, LONG wEventId)
{
  __int64 v3; // rax
  unsigned int v7; // ebx

  v3 = -1LL;
  do
    ++v3;
  while ( dwItem2[v3] );
  if ( (unsigned __int64)(v3 + 12) > 0x104 && (GetFileAttributesW(dwItem1) & 0x10) != 0 )
  {
    SetLastError(0xCEu);
    return 0;
  }
  else
  {
    v7 = MoveFileExW(dwItem1, dwItem2, 2u);
    if ( v7 && wEventId && !(unsigned int)SHCORE_284() )
      SHChangeNotify(wEventId, 5u, dwItem1, dwItem2);
  }
  return v7;
}
