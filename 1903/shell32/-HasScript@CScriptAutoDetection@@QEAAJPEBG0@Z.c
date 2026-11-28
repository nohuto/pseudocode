/*
 * XREFs of ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x1801EDEAC
 * Callers:
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x1801EE6F0 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801F34E0 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x1805386BC (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1801EE508 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CScriptAutoDetection::HasScript(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v5; // ebx
  bool v6; // di
  __int64 v7; // r8
  DWORD v8; // esi
  struct _GUID v10; // [rsp+30h] [rbp-78h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-68h] BYREF

  v10 = (struct _GUID)xmmword_1805FDE08;
  v5 = CElsServiceInstance::Initialize(this, &v10);
  v6 = 0;
  if ( v5 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v7 = -1LL;
    pBag.Size = 64LL;
    do
      ++v7;
    while ( a2[v7] );
    v5 = MappingRecognizeText(*this, a2, v7, 0, 0LL, &pBag);
    if ( v5 >= 0 )
    {
      v8 = 0;
      if ( pBag.dwRangesCount )
      {
        while ( !v6 )
        {
          v6 = StrStrIW(L"Hang", (PCWSTR)pBag.prgResultRanges[v8++].pData) != 0LL;
          if ( v8 >= pBag.dwRangesCount )
          {
            if ( v6 )
              break;
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        v5 = 1;
      }
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v5;
}
