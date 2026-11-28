/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x18046F940
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800298E8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801D8B9C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x1801E3FC4 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 *     ??0CConflictDialogData@@IEAA@XZ @ 0x180466500 (--0CConflictDialogData@@IEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(__int64 *a1)
{
  CConflictDialogData *v2; // rax
  CConflictDialogData *v3; // rdi
  int Error; // ebx
  HANDLE EventW; // rax
  __int64 *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
  }
  v2 = (CConflictDialogData *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (__int64)v2;
  if ( v2 )
    v3 = CConflictDialogData::CConflictDialogData(v2);
  else
    v3 = 0LL;
  if ( v3 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)v3 + 15) = EventW;
    if ( !EventW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_15;
    }
    v10 = 0LL;
    Error = (**(__int64 (__fastcall ***)(CConflictDialogData *, GUID *, __int64 *))v3)(
              v3,
              &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
              &v10);
    if ( Error >= 0 )
    {
      v6 = (__int64 *)*a1;
      v9 = 1;
      v8 = v10;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v6);
      Error = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                v6,
                (__int64)&GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
                &v8,
                &v9);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
    if ( Error >= 0 )
      Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach(a1 + 2, (__int64)v3);
    else
LABEL_15:
      (*(void (__fastcall **)(CConflictDialogData *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    Error = -2147024882;
  }
  *(_DWORD *)a1[1] = Error;
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( Error < 0
    && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      Error);
  }
  return 0LL;
}
