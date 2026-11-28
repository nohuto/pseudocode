/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z @ 0x1803DCD30
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180021690 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180174434 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180174454 (WPP_SF_d.c)
 *     ??0CConflictDialogData@@IEAA@XZ @ 0x1803D498C (--0CConflictDialogData@@IEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1803D52D0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(__int64 *a1)
{
  CConflictDialogData *v2; // rax
  CConflictDialogData *v3; // rdi
  int Error; // ebx
  HANDLE EventW; // rax
  __int64 (__fastcall **v6)(CConflictDialogData *, GUID *, __int64 *); // rax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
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
      Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(a1 + 2, (__int64)v3);
    else
LABEL_14:
      (*(void (__fastcall **)(CConflictDialogData *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  *(_DWORD *)a1[1] = Error;
  a1[1] = 0LL;
  *a1 = 0LL;
  if ( Error < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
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
