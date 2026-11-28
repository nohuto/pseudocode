/*
 * XREFs of s_GetShellItemBasedOnSelectionModel @ 0x180020B9C
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180020B10 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C7FC0 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C8230 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002E058 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellItemBasedOnSelectionModel_25584237@@@wil@@SA_NXZ @ 0x1801185A0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellIte.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C7E5C (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801E1F18 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ??4?$CComPtr@UIShellItem@@@ATL@@QEAAPEAUIShellItem@@PEAU2@@Z @ 0x1801EBAB0 (--4-$CComPtr@UIShellItem@@@ATL@@QEAAPEAUIShellItem@@PEAU2@@Z.c)
 */

__int64 __fastcall s_GetShellItemBasedOnSelectionModel(
        struct IShellItemArray *a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4)
{
  int EstimatedCount; // ebx
  struct IShellItem *v10; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF

  v10 = 0LL;
  *a4 = 0LL;
  EstimatedCount = -2147467259;
  if ( !a1 )
    goto LABEL_13;
  LODWORD(ppvOut) = 0;
  EstimatedCount = IShellItemArray_GetEstimatedCount(a1, (unsigned int *)&ppvOut);
  if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_AccessViolation_GetShellItemBasedOnSelectionModel_25584237>::__private_IsEnabled() )
  {
    if ( EstimatedCount < 0 )
      goto LABEL_13;
    if ( !(_DWORD)ppvOut )
      goto LABEL_12;
LABEL_8:
    EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
                       a1,
                       0LL,
                       &v10);
    if ( EstimatedCount < 0 )
      goto LABEL_13;
    if ( a3 != 7 && !(unsigned int)IsLibrary(v10) )
    {
      ATL::CComPtr<IShellItem>::operator=(&v10, 0LL);
      EstimatedCount = -2147467259;
    }
    goto LABEL_12;
  }
  if ( EstimatedCount < 0 )
    goto LABEL_13;
  if ( (_DWORD)ppvOut )
    goto LABEL_8;
  EstimatedCount = -2147023728;
LABEL_12:
  if ( EstimatedCount >= 0 )
  {
LABEL_20:
    ((void (__fastcall *)(struct IShellItem *, GUID *, _QWORD *))v10->lpVtbl->QueryInterface)(
      v10,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      a4);
    goto LABEL_21;
  }
LABEL_13:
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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  if ( EstimatedCount >= 0 )
    goto LABEL_20;
LABEL_21:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
  return (unsigned int)EstimatedCount;
}
