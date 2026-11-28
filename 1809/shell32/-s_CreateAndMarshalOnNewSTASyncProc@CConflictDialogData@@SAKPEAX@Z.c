/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x18044ABD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180014958 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801BF284 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CConflictDialogData@@IEAA@XZ @ 0x180441D40 (--0CConflictDialogData@@IEAA@XZ.c)
 */

__int64 __fastcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(__int64 *a1)
{
  CConflictDialogData *v2; // rax
  CConflictDialogData *v3; // rdi
  int Error; // ebx
  HANDLE EventW; // rax
  __int64 (__fastcall **v6)(CConflictDialogData *, GUID *, __int64 *); // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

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
  Error = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)v3 + 15) = EventW;
    if ( !EventW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_14;
    }
    v6 = *(__int64 (__fastcall ***)(CConflictDialogData *, GUID *, __int64 *))v3;
    v8 = 0LL;
    Error = (*v6)(v3, &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566, &v8);
    if ( Error >= 0 )
      Error = CMarshaledInterface::Marshal(*a1, (__int64)&GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566, v8, 1);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
    if ( Error >= 0 )
      Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach(a1 + 2, (__int64)v3);
    else
LABEL_14:
      (*(void (__fastcall **)(CConflictDialogData *))(*(_QWORD *)v3 + 16LL))(v3);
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
