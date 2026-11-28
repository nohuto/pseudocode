/*
 * XREFs of ?HasSpecialScript@CScriptAutoDetection@@QEAAJPEBGPEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@PEAK2@Z @ 0x180241DAC
 * Callers:
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x180241B70 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x180367B70 (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1801A4BD0 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasSpecialScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        enum SPECIAL_SCRIPTS_FOUND_FLAGS *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  DWORD v5; // r15d
  unsigned int *v6; // r12
  int v10; // r13d
  int v11; // ebx
  __int64 v12; // r8
  _WORD *pData; // rdx
  unsigned int v14; // eax
  _DWORD *v15; // rdi
  char v16; // bp
  int v18; // [rsp+30h] [rbp-C8h]
  DWORD v19; // [rsp+34h] [rbp-C4h]
  unsigned int v20; // [rsp+38h] [rbp-C0h]
  HRESULT v21; // [rsp+3Ch] [rbp-BCh]
  struct _GUID v23; // [rsp+50h] [rbp-A8h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+60h] [rbp-98h] BYREF

  v5 = 0;
  v6 = a4;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  v20 = 0;
  v10 = 0;
  v23 = (struct _GUID)xmmword_180568BA8;
  v11 = CElsServiceInstance::Initialize(this, &v23);
  if ( v11 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v12 = -1LL;
    pBag.Size = 64LL;
    do
      ++v12;
    while ( a2[v12] );
    v21 = MappingRecognizeText(*this, a2, v12, 0, 0LL, &pBag);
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
            v15 = &unk_180509D58;
            v18 = 0;
            v16 = 0;
            do
            {
              if ( v14 >= 0x22 )
                break;
              if ( CompareStringOrdinal((LPCWCH)pBag.prgResultRanges[v5].pData, -1, *((LPCWCH *)v15 - 1), -1, 1) == 2 )
              {
                if ( (*v15 & *(_DWORD *)a3) == 0 )
                {
                  ++v10;
                  *(_DWORD *)a3 |= *v15;
                  if ( v15[2] )
                  {
                    v20 = v15[2];
                    if ( *((_BYTE *)v15 + 4) )
                    {
                      if ( a5 && !*a5 )
                        *a5 = v15[2];
                    }
                  }
                }
                v16 = 1;
              }
              v15 += 6;
              v14 = ++v18;
            }
            while ( !v16 );
            v5 = v19;
            if ( !v16 && (*(_DWORD *)a3 & 0x2000000) == 0 )
            {
              *(_DWORD *)a3 |= 0x2000000u;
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
      if ( !*(_DWORD *)a3 )
        v11 = 1;
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v11;
}
