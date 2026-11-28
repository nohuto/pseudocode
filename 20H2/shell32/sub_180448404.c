/*
 * XREFs of sub_180448404 @ 0x180448404
 * Callers:
 *     sub_1804486D0 @ 0x1804486D0 (sub_1804486D0.c)
 * Callees:
 *     sub_18044A638 @ 0x18044A638 (sub_18044A638.c)
 */

__int64 __fastcall sub_180448404(__int64 a1)
{
  __int64 result; // rax

  result = sub_18044A638(a1, *(_QWORD *)(a1 + 184));
  switch ( (_DWORD)result )
  {
    case 0x8027000F:
      return 2150039573LL;
    case 0x80270010:
      return 2150039574LL;
    case 0x80270011:
      return 2150039575LL;
    case 0x80270012:
      return 2150039576LL;
    case 0x80270013:
      return 2150039577LL;
    case 0x80270014:
      return 2150039578LL;
  }
  return result;
}
