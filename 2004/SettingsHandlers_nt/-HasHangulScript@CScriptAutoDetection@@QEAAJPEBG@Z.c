/*
 * XREFs of ?HasHangulScript@CScriptAutoDetection@@QEAAJPEBG@Z @ 0x1801D1898
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801D3DD0 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 * Callees:
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1801D17B8 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall CScriptAutoDetection::HasHangulScript(PMAPPING_SERVICE_INFO *this, const WCHAR *a2)
{
  HRESULT v4; // ebx
  bool v5; // di
  __int64 v6; // r8
  DWORD v7; // esi
  __int128 v9; // [rsp+30h] [rbp-58h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-48h] BYREF

  v9 = xmmword_1802EA1C8;
  if ( *((_BYTE *)this + 12) )
    v4 = 0;
  else
    v4 = CElsServiceInstance::Initialize(this, (struct _GUID *)&v9);
  v5 = 0;
  if ( v4 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v6 = -1LL;
    pBag.Size = 64LL;
    do
      ++v6;
    while ( a2[v6] );
    v4 = MappingRecognizeText(*this, a2, v6, 0, 0LL, &pBag);
    if ( v4 >= 0 )
    {
      v7 = 0;
      if ( pBag.dwRangesCount )
      {
        while ( !v5 )
        {
          v5 = StrStrIW(L"Hang", (PCWSTR)pBag.prgResultRanges[v7++].pData) != 0LL;
          if ( v7 >= pBag.dwRangesCount )
          {
            if ( v5 )
              break;
            goto LABEL_12;
          }
        }
      }
      else
      {
LABEL_12:
        v4 = 1;
      }
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v4;
}
