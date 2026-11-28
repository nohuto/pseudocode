/*
 * XREFs of ?_CopyStringArray@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x1801B30E8
 * Callers:
 *     ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x1801B17B0 (-QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall _CopyStringArray(
        CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *sprgItems,
        const wchar_t *const *rgpszItems,
        unsigned __int64 cItems)
{
  int v3; // ebx
  unsigned __int64 v5; // rsi
  const wchar_t *v8; // rdx
  BUCKET **v9; // r8
  unsigned __int64 celem; // rdx
  wchar_t **v11; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszItem; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v5 = 0LL;
  do
  {
    if ( v5 >= cItems )
      break;
    v8 = rgpszItems[v5];
    memset(&spszItem, 0, sizeof(spszItem));
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszItem,
           v8,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v3 >= 0 )
    {
      celem = sprgItems->_celem;
      v3 = 0;
      if ( celem != sprgItems->_celemCapacity
        || (v3 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   sprgItems,
                   celem + 1,
                   v9),
            v3 >= 0) )
      {
        v11 = (wchar_t **)&sprgItems->_parray[sprgItems->_celem++];
        if ( v11 )
          *v11 = spszItem._pszStringData;
      }
      if ( v3 >= 0 )
        memset(&spszItem, 0, sizeof(spszItem));
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszItem);
    ++v5;
  }
  while ( v3 >= 0 );
  return (unsigned int)v3;
}
