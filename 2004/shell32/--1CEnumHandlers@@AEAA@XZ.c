/*
 * XREFs of ??1CEnumHandlers@@AEAA@XZ @ 0x180027778
 * Callers:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x180027740 (-Release@CEnumHandlers@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x180027900 (--1CDefaultProgramsMatches@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x180027964 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800AA480 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800AA4CC (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     FreeMRUList @ 0x1800C9880 (FreeMRUList.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CEnumHandlers::~CEnumHandlers(CEnumHandlers *this)
{
  struct _DPA **v2; // rsi
  int i; // ebx
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rax
  HKEY v7; // rcx
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  HKEY v12; // rcx
  HKEY v13; // rcx
  void *v14; // rcx

  *(_QWORD *)this = &CEnumHandlers::`vftable';
  v2 = (struct _DPA **)((char *)this + 816);
  if ( *((_QWORD *)this + 102) )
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
        v4 = 0LL;
      }
      if ( i >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v4, i);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v2);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 110);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((char *)this + 840);
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((char *)this + 840);
  if ( *v2 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v2);
  v7 = (HKEY)*((_QWORD *)this + 99);
  if ( v7 )
    RegCloseKey(v7);
  v8 = (HKEY)*((_QWORD *)this + 97);
  if ( v8 )
    RegCloseKey(v8);
  v9 = (HKEY)*((_QWORD *)this + 95);
  if ( v9 )
    RegCloseKey(v9);
  v10 = (HKEY)*((_QWORD *)this + 93);
  if ( v10 )
    RegCloseKey(v10);
  v11 = (HKEY)*((_QWORD *)this + 91);
  if ( v11 )
    RegCloseKey(v11);
  if ( *((_QWORD *)this + 23) )
    FreeMRUList();
  v12 = (HKEY)*((_QWORD *)this + 21);
  if ( v12 )
    RegCloseKey(v12);
  v13 = (HKEY)*((_QWORD *)this + 19);
  if ( v13 )
    RegCloseKey(v13);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((CEnumHandlers *)((char *)this + 88));
  CDefaultProgramsMatches::~CDefaultProgramsMatches((CEnumHandlers *)((char *)this + 24));
  v14 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v14);
}
