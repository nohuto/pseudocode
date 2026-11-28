/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x18044BE20
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180007C68 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BA6A8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BA6D4 (WPP_SF_d.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801C2194 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CConflictDialogData@@IEAA@XZ @ 0x180442F88 (--0CConflictDialogData@@IEAA@XZ.c)
 */

__int64 __fastcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(__int64 *a1)
{
  CConflictDialogData *v2; // rax
  CConflictDialogData *v3; // rdi
  int Error; // ebx
  HANDLE EventW; // rax
  __int64 (__fastcall **v6)(CConflictDialogData *, GUID *, __int64 *); // rax
  _QWORD *v7; // rbx
  __int64 *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
  }
  v2 = (CConflictDialogData *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&std::nothrow);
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
    v6 = *(__int64 (__fastcall ***)(CConflictDialogData *, GUID *, __int64 *))v3;
    v12 = 0LL;
    Error = (*v6)(v3, &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566, &v12);
    if ( Error >= 0 )
    {
      v7 = (_QWORD *)*a1;
      v8 = (__int64 *)*a1;
      v11 = 1;
      v10 = v12;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(v8);
      Error = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                v7,
                (__int64)&GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
                &v10,
                &v11);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
    if ( Error >= 0 )
      Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(a1 + 2, (__int64)v3);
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
      (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
      Error);
  }
  return 0LL;
}
