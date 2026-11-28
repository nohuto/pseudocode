/*
 * XREFs of ?Release@CSecondaryTileFile@@QEAAKXZ @ 0x1803E16AC
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001E9A4 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CSecondaryTileFile::Release(CSecondaryTileFile *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)this + 1);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
