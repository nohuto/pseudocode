/*
 * XREFs of s_GetShellItemBasedOnSelectionModel @ 0x180022CDC
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180022C50 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804EE8F0 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804EEBA0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180037CD8 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AB168 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801E9F00 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x180203FD8 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_GetShellItemBasedOnSelectionModel(
        struct IShellItemArray *a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4)
{
  int EstimatedCount; // ebx
  struct IShellItem *v10; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  EstimatedCount = -2147467259;
  v10 = 0LL;
  *a4 = 0LL;
  if ( a1 )
  {
    LODWORD(ppvOut) = 0;
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, (unsigned int *)&ppvOut);
    if ( EstimatedCount >= 0 )
    {
      if ( (_DWORD)ppvOut )
      {
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
                           a1,
                           0LL,
                           &v10);
        if ( EstimatedCount < 0 )
          goto LABEL_10;
        if ( a3 != 7 && !(unsigned int)IsLibrary(v10) )
        {
          ATL::AtlComPtrAssign((struct IUnknown **)&v10, 0LL);
          EstimatedCount = -2147467259;
        }
      }
      else
      {
        EstimatedCount = -2147023728;
      }
      if ( EstimatedCount >= 0 )
      {
LABEL_17:
        ((void (__fastcall *)(struct IShellItem *, GUID *, _QWORD *))v10->lpVtbl->QueryInterface)(
          v10,
          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
          a4);
        goto LABEL_18;
      }
    }
  }
LABEL_10:
  if ( a3 != 7 )
  {
    ppvOut = 0LL;
    EstimatedCount = IUnknown_QueryCurrentView(a2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( EstimatedCount >= 0 )
    {
      EstimatedCount = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)ppvOut + 40LL))(
                         ppvOut,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v10);
      if ( EstimatedCount >= 0 && !(unsigned int)IsLibrary(v10) )
        EstimatedCount = -2147467259;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
  }
  if ( EstimatedCount >= 0 )
    goto LABEL_17;
LABEL_18:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
  return (unsigned int)EstimatedCount;
}
