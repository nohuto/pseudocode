/*
 * XREFs of UrlpFeedQueryAndFragment @ 0x1C0233984
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C0232E18 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpAcceptCharFast @ 0x1C014C740 (UrlpAcceptCharFast.c)
 *     UrlpAcceptChar @ 0x1C0233328 (UrlpAcceptChar.c)
 *     UrlpFixupPostAcceptChar @ 0x1C0233B28 (UrlpFixupPostAcceptChar.c)
 */

__int64 __fastcall UrlpFeedQueryAndFragment(__int64 a1)
{
  unsigned __int16 *v2; // rdi
  unsigned __int16 *v3; // rsi
  __int64 result; // rax
  __int64 v5; // r14
  unsigned __int64 v6; // rbp

  *(_DWORD *)(a1 + 24) &= ~0x200u;
  v2 = *(unsigned __int16 **)(a1 + 8);
  v3 = *(unsigned __int16 **)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 24) & 6) != 0 )
    *(_DWORD *)(a1 + 28) = 0;
  if ( *v2 != 63 )
    goto LABEL_18;
  UrlpAcceptCharFast(63, a1);
  while ( ++v2 != v3 && *v2 != 35 )
    UrlpAcceptChar(*v2, a1);
  UrlpFixupPostAcceptChar(a1);
  result = *(unsigned int *)(a1 + 4);
  if ( (int)result >= 0 )
  {
LABEL_18:
    if ( v2 == v3 )
      goto LABEL_15;
    UrlpAcceptCharFast(*v2++, a1);
    v5 = 0LL;
    v6 = (unsigned __int64)((char *)v3 - (char *)v2 + 1) >> 1;
    if ( v2 > v3 )
      v6 = 0LL;
    if ( v6 )
    {
      do
      {
        UrlpAcceptChar(*v2++, a1);
        ++v5;
      }
      while ( v5 != v6 );
    }
    UrlpFixupPostAcceptChar(a1);
    result = *(unsigned int *)(a1 + 4);
    if ( (int)result >= 0 )
    {
LABEL_15:
      *(_QWORD *)(a1 + 8) = v2;
      return 0LL;
    }
  }
  return result;
}
