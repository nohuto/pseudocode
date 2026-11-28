/*
 * XREFs of ??1CEnumHandlers@@AAE@XZ @ 0x69AB735F
 * Callers:
 *     ?Release@CEnumHandlers@@UAGKXZ @ 0x69AB9EF0 (-Release@CEnumHandlers@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _FreeMRUList@4 @ 0x698F5367 (_FreeMRUList@4.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1CDefaultProgramsMatches@@QAE@XZ @ 0x69AB72FD (--1CDefaultProgramsMatches@@QAE@XZ.c)
 *     ??1OWL@@QAE@XZ @ 0x69AB7498 (--1OWL@@QAE@XZ.c)
 */

void __thiscall CEnumHandlers::~CEnumHandlers(CEnumHandlers *this)
{
  CEnumHandlers *v1; // edi
  HDPA *v2; // ebx
  int i; // edi
  struct _DPA *v4; // eax
  int v5; // ecx
  PVOID Ptr; // eax
  void *v7; // ecx
  INT_PTR v8; // [esp-4h] [ebp-24h]

  v1 = this;
  v2 = (HDPA *)((char *)this + 716);
  *(_DWORD *)this = &CEnumHandlers::`vftable';
  if ( *((_DWORD *)this + 179) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = *v2;
      if ( *v2 )
      {
        v5 = *(_DWORD *)v4;
      }
      else
      {
        v5 = 0;
        v4 = 0;
      }
      if ( i >= v5 )
        break;
      LODWORD(v8) = i;
      Ptr = g_pfn_DPA_GetPtr(v4, v8);
      (*(void (__thiscall **)(_DWORD, PVOID))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
    }
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
    v1 = this;
  }
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)v1 + 188);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((int)v1 + 732);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v1 + 732);
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
  OWL::~OWL((CEnumHandlers *)((char *)v1 + 696));
  OWL::~OWL((CEnumHandlers *)((char *)v1 + 684));
  OWL::~OWL((CEnumHandlers *)((char *)v1 + 672));
  OWL::~OWL((CEnumHandlers *)((char *)v1 + 660));
  OWL::~OWL((CEnumHandlers *)((char *)v1 + 648));
  if ( *((_DWORD *)v1 + 29) )
    FreeMRUList(*((void **)v1 + 29));
  OWL::~OWL((CEnumHandlers *)((char *)v1 + 104));
  OWL::~OWL((CEnumHandlers *)((char *)v1 + 92));
  CDefaultProgramsMatches::~CDefaultProgramsMatches((CEnumHandlers *)((char *)v1 + 52));
  CDefaultProgramsMatches::~CDefaultProgramsMatches((CEnumHandlers *)((char *)v1 + 12));
  v7 = (void *)*((_DWORD *)v1 + 2);
  *((_DWORD *)v1 + 2) = 0;
  CTContainer_PolicyLocalMem::DestroyMem(v7);
}
