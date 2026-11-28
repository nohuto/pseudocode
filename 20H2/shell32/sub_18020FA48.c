/*
 * XREFs of sub_18020FA48 @ 0x18020FA48
 * Callers:
 *     sub_18020F9D8 @ 0x18020F9D8 (sub_18020F9D8.c)
 *     sub_180211EF0 @ 0x180211EF0 (sub_180211EF0.c)
 *     sub_180216DDC @ 0x180216DDC (sub_180216DDC.c)
 *     sub_1802CCC78 @ 0x1802CCC78 (sub_1802CCC78.c)
 *     sub_180563760 @ 0x180563760 (sub_180563760.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180211D08 @ 0x180211D08 (sub_180211D08.c)
 */

__int64 __fastcall sub_18020FA48(PMAPPING_SERVICE_INFO *a1, const WCHAR *a2, char **a3)
{
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *pData; // r8
  PMAPPING_OPTIONS pOptions; // [rsp+20h] [rbp-98h]
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v6 = sub_180211D08(a1);
  if ( v6 >= 0 )
  {
    memset(&pBag, 0, sizeof(pBag));
    pBag.Size = 64LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    v6 = MappingRecognizeText(*a1, a2, v8 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = &pszStart;
      if ( pBag.prgResultRanges->pData )
        pData = (const WCHAR *)pBag.prgResultRanges->pData;
      do
        ++v7;
      while ( pData[v7] );
      v6 = sub_180062A10(v10, v9, pData, v7, (__int64)pOptions, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
