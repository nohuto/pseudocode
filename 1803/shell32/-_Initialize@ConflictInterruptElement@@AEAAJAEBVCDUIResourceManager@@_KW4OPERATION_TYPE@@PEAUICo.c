/*
 * XREFs of ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x18027E7AC
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x180286830 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z @ 0x180271270 (--$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z.c)
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1802743C8 (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4.c)
 *     ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z @ 0x18027EFA4 (-_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@P.c)
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z @ 0x180282E70 (-_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1803D3F00 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x1803D7880 (-SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180470474 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall ConflictInterruptElement::_Initialize(
        OperationTileHeader **a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        struct IConflictInterrupt *a5,
        __int64 *a6,
        __int64 a7)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  CDUIResourceManager *v14; // rcx
  __int64 v15; // r8
  struct DirectUI::Element *v16; // r9
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  int updated; // eax
  __int64 v22; // rdx
  __int64 v24; // [rsp+30h] [rbp-50h]
  struct DirectUI::Element *v25; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem *v27; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v28; // [rsp+58h] [rbp-28h] BYREF
  int v29; // [rsp+60h] [rbp-20h] BYREF
  __int64 v30; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v30 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  v10 = (**(__int64 (__fastcall ***)(struct IConflictInterrupt *, GUID *, __int64 *))a5)(
          a5,
          &GUID_8f45ef43_0585_4881_a90d_f55d35ce7797,
          &v30);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, int *))(*(_QWORD *)a5 + 24LL))(a5, &v29);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2040LL;
      goto LABEL_12;
    }
    if ( (v29 & 0xC00) != 0 )
    {
      v10 = ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
              (CDUIResourceManager *)a1,
              v13,
              v15,
              (struct DirectUI::Element *)a4,
              (__int64)a5,
              (__int64)a6,
              v24,
              v29);
      v11 = v10;
      if ( v10 < 0 )
      {
        v12 = 2043LL;
        goto LABEL_12;
      }
LABEL_23:
      v11 = 0;
      goto LABEL_24;
    }
    v10 = CDUIResourceManager::CreateElement(
            v14,
            L"idConflictInterrupt",
            (struct DirectUI::Element *)a1,
            v16,
            0LL,
            &v25);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2049LL;
      goto LABEL_12;
    }
    v17 = StrToID(L"eltInterruptTileHeader");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v17);
    v19 = element_cast<OperationTileHeader>((__int64)Descendent);
    v26 = 0;
    a1[35] = (OperationTileHeader *)v19;
    v10 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, unsigned int *))(*(_QWORD *)a5 + 64LL))(a5, &v26);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 2053LL;
      goto LABEL_12;
    }
    v20 = *a6;
    v28 = 0LL;
    v27 = 0LL;
    updated = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem **, struct IShellItem **))(v20 + 32))(
                a6,
                &v28,
                &v27);
    v11 = updated;
    if ( updated >= 0 )
    {
      updated = OperationTileHeader::_UpdateHeaderElementValues(
                  a1[35],
                  a3,
                  v28,
                  v27,
                  (const struct OperationTileHeaderPart *const)(a7 + 240));
      v11 = updated;
      if ( updated >= 0 )
      {
        updated = ConflictInterruptElement::_SetDescription((ConflictInterruptElement *)a1, a5, v26);
        v11 = updated;
        if ( updated >= 0 )
        {
          updated = ConflictInterruptElement::_InitializeItemTiles(a1, a4, a5, a6);
          v11 = updated;
          if ( updated >= 0 )
          {
            CollectedConflictTelemetry::SetConflictCount((CollectedConflictTelemetry *)(a1 + 24), v26);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v28);
            goto LABEL_23;
          }
          v22 = 2059LL;
        }
        else
        {
          v22 = 2058LL;
        }
      }
      else
      {
        v22 = 2057LL;
      }
    }
    else
    {
      v22 = 2056LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (__int64)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)updated);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v27);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v28);
    goto LABEL_24;
  }
  v12 = 2038LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v10);
LABEL_24:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v30);
  return v11;
}
