/*
 * XREFs of ??1CEnumHandlers@@AEAA@XZ @ 0x18020C808
 * Callers:
 *     ?Release@CEnumHandlers@@UEAAKXZ @ 0x18020F7E0 (-Release@CEnumHandlers@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001FE94 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18003F940 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18009576C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     FreeMRUList @ 0x1800D6CF0 (FreeMRUList.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x18020C7C8 (--1CDefaultProgramsMatches@@QEAA@XZ.c)
 */

void __fastcall CEnumHandlers::~CEnumHandlers(CEnumHandlers *this)
{
  struct _DPA **v1; // rsi
  bool v3; // zf
  int i; // ebx
  struct _DPA *v5; // rcx
  int v6; // eax
  PVOID Ptr; // rax
  HKEY v8; // rcx
  HKEY v9; // rcx
  HKEY v10; // rcx
  HKEY v11; // rcx
  __int64 v12; // rcx
  HKEY v13; // rcx
  HKEY v14; // rcx
  void *v15; // rcx

  v1 = (struct _DPA **)((char *)this + 800);
  v3 = *((_QWORD *)this + 100) == 0LL;
  *(_QWORD *)this = &CEnumHandlers::`vftable';
  if ( !v3 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = *v1;
      if ( *v1 )
      {
        v6 = *(_DWORD *)v5;
      }
      else
      {
        v6 = 0;
        v5 = 0LL;
      }
      if ( i >= v6 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v5, i);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v1);
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)this + 824);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)this + 824);
  if ( *v1 )
    CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(v1);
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
  v12 = *((_QWORD *)this + 23);
  if ( v12 )
    FreeMRUList(v12);
  v13 = (HKEY)*((_QWORD *)this + 21);
  if ( v13 )
    RegCloseKey(v13);
  v14 = (HKEY)*((_QWORD *)this + 19);
  if ( v14 )
    RegCloseKey(v14);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 11);
  CDefaultProgramsMatches::~CDefaultProgramsMatches((LPVOID *)this + 3);
  v15 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v15);
}
