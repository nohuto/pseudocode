/*
 * XREFs of UrlpFixupPostAcceptChar @ 0x1C020FEAC
 * Callers:
 *     UrlpFeedAuthority @ 0x1C020F918 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C020FB5C (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C020FD08 (UrlpFeedQueryAndFragment.c)
 *     UrlpTransferString @ 0x1C0210450 (UrlpTransferString.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C0143194 (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x1C01431DC (UrlpAcceptCharFastAndSlashAware.c)
 */

__int64 __fastcall UrlpFixupPostAcceptChar(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // cx

  if ( (*(_DWORD *)(a1 + 24) & 0x100) != 0 )
  {
    result = UrlpAcceptCharFast(37, a1);
    v3 = *(_WORD *)(a1 + 32);
    if ( v3 )
      result = UrlpAcceptCharFastAndSlashAware(v3, a1);
    *(_DWORD *)(a1 + 24) &= ~0x100u;
  }
  return result;
}
