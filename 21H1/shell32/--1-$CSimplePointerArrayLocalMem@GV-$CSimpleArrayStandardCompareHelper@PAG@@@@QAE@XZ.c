/*
 * XREFs of ??1?$CSimplePointerArrayLocalMem@GV?$CSimpleArrayStandardCompareHelper@PAG@@@@QAE@XZ @ 0x69B488EF
 * Callers:
 *     ?_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z @ 0x69B4B734 (-_GetConnectedSids@@YGJW4_IdentityType@@PAPAPAGPAK@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSimplePointerArrayLocalMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>::~CSimplePointerArrayLocalMem<unsigned short,CSimpleArrayStandardCompareHelper<unsigned short *>>(
        _DWORD *this)
{
  unsigned int i; // edi

  for ( i = 0; i < this[1]; ++i )
    CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*this + 4 * i));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
}
