/*
 * XREFs of ??1?$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVCPixelBucket@@@@@@QAE@XZ @ 0x69973839
 * Callers:
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z @ 0x69908070 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 *     ?_GetPropertyStore@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAUIPropertyStore@@@Z @ 0x69AB6B08 (-_GetPropertyStore@@YGJPAUIShellItem@@PAUIPropertyChangeArray@@PAUITransferAdviseSink@@PAPAUIPro.c)
 *     ?EnumResources@CSimpleItemResources@@UAGJPAPAUIEnumResources@@@Z @ 0x69AD3430 (-EnumResources@CSimpleItemResources@@UAGJPAPAUIEnumResources@@@Z.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z @ 0x69C37D60 (-ApplyReorderTaskbarLayout@CPinnedList@@UAGJW4TaskbarLayoutType@@H@Z.c)
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z @ 0x69C8D69A (-_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCoSimpleArray<CPixelBucket *,4294967294,CSimpleArrayStandardCompareHelper<CPixelBucket *>>::~CCoSimpleArray<CPixelBucket *,4294967294,CSimpleArrayStandardCompareHelper<CPixelBucket *>>(
        int this)
{
  if ( *(_DWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_DWORD *)this = 0;
  }
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 12) = 0;
}
