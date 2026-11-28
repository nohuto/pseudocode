/*
 * XREFs of ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180342830
 * Callers:
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802CE250 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180336A4C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803446FC (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180350C50 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     DataObj_CopyHIDA @ 0x1804E623C (DataObj_CopyHIDA.c)
 */

__int64 __fastcall CFilePropSheetPage::InitWithItems(
        CFilePropSheetPage *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v4; // rcx
  int v5; // eax
  int inited; // ebx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    v5 = ((__int64 (__fastcall *)(struct IShellItemArray *, struct IBindCtx *, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
           a2,
           a3,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v8);
    v4 = v8;
    inited = v5;
  }
  else
  {
    inited = -2147024809;
  }
  if ( inited >= 0 )
  {
    inited = DataObj_CopyHIDA(v4, *((_QWORD *)this + 161) + 640LL);
    if ( inited >= 0 )
    {
      inited = CFilePropSheetPage::InitCommonPrsht(this);
      if ( inited >= 0 )
      {
        if ( *(_DWORD *)(*((_QWORD *)this + 161) + 656LL) )
          CFilePropSheetPage::_InitMultiplePrsht(this);
        else
          CFilePropSheetPage::_InitSingleFilePrsht(this);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
  return (unsigned int)inited;
}
