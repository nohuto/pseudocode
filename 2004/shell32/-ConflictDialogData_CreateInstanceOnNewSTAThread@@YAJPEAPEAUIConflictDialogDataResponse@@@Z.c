/*
 * XREFs of ?ConflictDialogData_CreateInstanceOnNewSTAThread@@YAJPEAPEAUIConflictDialogDataResponse@@@Z @ 0x180467360
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x18046B42C (-ShowIndividualConflictsDialog@@YA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800A62E8 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_ @ 0x1801D8B9C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConflictDialogData_CreateInstanceOnNewSTAThread(struct IConflictDialogDataResponse **a1)
{
  __int64 *v2; // rax
  __int64 *v3; // rbx
  int v4; // edi
  CPublishedItemsService *v5; // rcx
  signed int Error; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  __int64 *v10; // [rsp+30h] [rbp-18h]

  *a1 = 0LL;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids);
  }
  v9 = 0LL;
  v8 = -2147467259;
  v2 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v10 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v10 = v3;
  if ( v3 )
  {
    v3[1] = (__int64)&v8;
    *v3 = (__int64)&v9;
    if ( SHCreateThread(
           CConflictDialogData::s_DialogDataWorkerProc,
           v3,
           0x78u,
           CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc) )
    {
      v3 = 0LL;
      v4 = v8;
      if ( v8 < 0 )
        goto LABEL_9;
      *a1 = 0LL;
      v4 = -2147467259;
      if ( v9 )
        v4 = CMarshaledInterface::_Unmarshal(
               (CMarshaledInterface *)&v9,
               &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
               (void **)a1,
               1);
    }
    else
    {
      Error = ResultFromKnownLastError();
      v4 = Error;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CPublishedItemsService *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_24:
        if ( v4 >= 0 )
          goto LABEL_13;
        goto LABEL_10;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
        Error);
    }
    v5 = WPP_GLOBAL_Control;
    goto LABEL_24;
  }
  v4 = -2147024882;
LABEL_9:
  v5 = WPP_GLOBAL_Control;
LABEL_10:
  if ( v5 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 2) != 0 )
    WPP_SF_d(*((_QWORD *)v5 + 2), 0x4Fu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, v4);
LABEL_13:
  if ( v3 )
  {
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v3 + 2);
    CZeroInitNew::operator delete(v3, (const struct std::nothrow_t *)0x18);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
  return (unsigned int)v4;
}
