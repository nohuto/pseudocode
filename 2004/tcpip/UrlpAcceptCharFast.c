/*
 * XREFs of UrlpAcceptCharFast @ 0x1C014BB00
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C0230DE8 (RtlCanonicalizeUrl.c)
 *     UrlpAcceptChar @ 0x1C02312F8 (UrlpAcceptChar.c)
 *     UrlpFeedAuthority @ 0x1C0231578 (UrlpFeedAuthority.c)
 *     UrlpFeedQueryAndFragment @ 0x1C0231954 (UrlpFeedQueryAndFragment.c)
 *     UrlpFixupPostAcceptChar @ 0x1C0231AF8 (UrlpFixupPostAcceptChar.c)
 *     UrlpTransferString @ 0x1C02320B0 (UrlpTransferString.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x1C0231EFC (UrlpReAllocHelper.c)
 */

__int64 __fastcall UrlpAcceptCharFast(__int16 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (result = UrlpReAllocHelper(a2), (_BYTE)result) )
  {
    result = *(_QWORD *)(a2 + 40);
    *(_WORD *)(result + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = a1;
  }
  return result;
}
