/*
 * XREFs of UrlpAcceptCharFastAndSlashAware @ 0x1C014BB48
 * Callers:
 *     UrlpAcceptChar @ 0x1C02312F8 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C0231AF8 (UrlpFixupPostAcceptChar.c)
 * Callees:
 *     UrlpReAllocHelper @ 0x1C0231EFC (UrlpReAllocHelper.c)
 */

__int64 __fastcall UrlpAcceptCharFastAndSlashAware(unsigned __int16 a1, __int64 a2)
{
  int v3; // edi
  __int64 result; // rax
  __int16 v5; // dx

  v3 = a1;
  if ( *(_WORD *)(a2 + 48) != *(_WORD *)(a2 + 50) || (result = UrlpReAllocHelper(a2), (_BYTE)result) )
  {
    if ( v3 != 92 || (v5 = 47, (*(_DWORD *)(a2 + 24) & 0x200) == 0) )
      v5 = v3;
    result = *(_QWORD *)(a2 + 40);
    *(_WORD *)(result + 2LL * (unsigned __int16)(*(_WORD *)(a2 + 48))++) = v5;
  }
  return result;
}
