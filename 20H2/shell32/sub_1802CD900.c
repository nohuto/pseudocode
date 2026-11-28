/*
 * XREFs of sub_1802CD900 @ 0x1802CD900
 * Callers:
 *     sub_1802CD6BC @ 0x1802CD6BC (sub_1802CD6BC.c)
 *     sub_1803F95FC @ 0x1803F95FC (sub_1803F95FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180211D08 @ 0x180211D08 (sub_180211D08.c)
 */

__int64 __fastcall sub_1802CD900(PMAPPING_SERVICE_INFO *a1, const WCHAR *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  DWORD v5; // r15d
  _DWORD *v6; // r12
  int v10; // r13d
  int v11; // ebx
  __int64 v12; // r8
  _WORD *pData; // rcx
  char v14; // bp
  unsigned int v15; // eax
  _DWORD *v16; // rdi
  int v18; // [rsp+30h] [rbp-C8h]
  DWORD v19; // [rsp+34h] [rbp-C4h]
  int v20; // [rsp+38h] [rbp-C0h]
  HRESULT v21; // [rsp+3Ch] [rbp-BCh]
  __int128 v23; // [rsp+50h] [rbp-A8h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+60h] [rbp-98h] BYREF

  v5 = 0;
  v6 = a4;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v20 = 0;
  v10 = 0;
  v23 = xmmword_180628A38;
  v11 = sub_180211D08(a1, &v23);
  if ( v11 >= 0 )
  {
    memset(&pBag, 0, sizeof(pBag));
    v12 = -1LL;
    pBag.Size = 64LL;
    do
      ++v12;
    while ( a2[v12] );
    v21 = MappingRecognizeText(*a1, a2, v12, 0, 0LL, &pBag);
    v11 = v21;
    if ( v21 >= 0 )
    {
      v19 = 0;
      if ( pBag.dwRangesCount )
      {
        do
        {
          pData = pBag.prgResultRanges[v5].pData;
          if ( pData && *pData )
          {
            v14 = 0;
            v18 = 0;
            v15 = 0;
            v16 = &unk_1805D4D68;
            do
            {
              if ( v15 >= 0x22 )
                break;
              if ( CompareStringOrdinal((LPCWCH)pBag.prgResultRanges[v5].pData, -1, *((LPCWCH *)v16 - 1), -1, 1) == 2 )
              {
                if ( (*v16 & *a3) == 0 )
                {
                  ++v10;
                  *a3 |= *v16;
                  if ( v16[2] )
                  {
                    v20 = v16[2];
                    if ( *((_BYTE *)v16 + 4) )
                    {
                      if ( a5 && !*a5 )
                        *a5 = v16[2];
                    }
                  }
                }
                v14 = 1;
              }
              v16 += 6;
              v15 = ++v18;
            }
            while ( !v14 );
            v5 = v19;
            if ( !v14 && (*a3 & 0x2000000) == 0 )
            {
              *a3 |= 0x2000000u;
              ++v10;
            }
          }
          v19 = ++v5;
        }
        while ( v5 < pBag.dwRangesCount );
        v11 = v21;
        v6 = a4;
      }
      if ( v6 && v10 == 1 )
        *v6 = v20;
      if ( !*a3 )
        v11 = 1;
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v11;
}
