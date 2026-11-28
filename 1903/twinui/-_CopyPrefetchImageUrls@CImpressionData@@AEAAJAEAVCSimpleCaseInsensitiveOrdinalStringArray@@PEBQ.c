/*
 * XREFs of ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x1801CAF9C
 * Callers:
 *     ?SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x1801CAAAC (-SetDeferredPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 *     ?SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x1801CADF4 (-SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CImpressionData::_CopyPrefetchImageUrls(
        CImpressionData *this,
        CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *sprgPrefetchImageUrls,
        const wchar_t *const *rgpszImages,
        unsigned __int64 cImages)
{
  int v4; // ebx
  unsigned __int64 v6; // rsi
  const wchar_t *v9; // rdx
  BUCKET **v10; // r8
  unsigned __int64 celem; // rdx
  wchar_t **v12; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= cImages )
      break;
    v9 = rgpszImages[v6];
    memset(&spszUrl, 0, sizeof(spszUrl));
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszUrl,
           v9,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v4 >= 0 )
    {
      celem = sprgPrefetchImageUrls->_celem;
      v4 = 0;
      if ( celem != sprgPrefetchImageUrls->_celemCapacity
        || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   sprgPrefetchImageUrls,
                   celem + 1,
                   v10),
            v4 >= 0) )
      {
        v12 = (wchar_t **)&sprgPrefetchImageUrls->_parray[sprgPrefetchImageUrls->_celem++];
        if ( v12 )
          *v12 = spszUrl._pszStringData;
      }
      if ( v4 >= 0 )
        memset(&spszUrl, 0, sizeof(spszUrl));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
    ++v6;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
