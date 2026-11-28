/*
 * XREFs of sub_1802116A8 @ 0x1802116A8
 * Callers:
 *     sub_180211EF0 @ 0x180211EF0 (sub_180211EF0.c)
 *     sub_180216DDC @ 0x180216DDC (sub_180216DDC.c)
 *     sub_180563760 @ 0x180563760 (sub_180563760.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180211D08 @ 0x180211D08 (sub_180211D08.c)
 */

__int64 __fastcall sub_1802116A8(PMAPPING_SERVICE_INFO *a1, const WCHAR *a2)
{
  HRESULT v4; // ebx
  bool v5; // di
  __int64 v6; // r8
  DWORD v7; // esi
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-68h] BYREF

  v4 = sub_180211D08(a1);
  v5 = 0;
  if ( v4 >= 0 )
  {
    memset(&pBag, 0, sizeof(pBag));
    v6 = -1LL;
    pBag.Size = 64LL;
    do
      ++v6;
    while ( a2[v6] );
    v4 = MappingRecognizeText(*a1, a2, v6, 0, 0LL, &pBag);
    if ( v4 >= 0 )
    {
      v7 = 0;
      if ( pBag.dwRangesCount )
      {
        while ( !v5 )
        {
          v5 = StrStrIW_0(L"Hang", (PCWSTR)pBag.prgResultRanges[v7++].pData) != 0LL;
          if ( v7 >= pBag.dwRangesCount )
          {
            if ( v5 )
              break;
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        v4 = 1;
      }
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v4;
}
