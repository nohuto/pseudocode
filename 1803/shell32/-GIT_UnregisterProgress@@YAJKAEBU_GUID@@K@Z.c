/*
 * XREFs of ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180068C2C
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18007CAF8 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1800B5F00 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18037B530 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18037CEF0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803804C0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803820B0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803821A0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180068CFC (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z @ 0x180068F70 (-Unregister@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@K@Z.c)
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180068FD0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180069280 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GIT_UnregisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int a3)
{
  int v5; // ebx
  void (__fastcall *v6)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64); // rax
  int (*v7)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int); // rax
  int v8; // eax
  void (*v9)(void); // rax
  CBrowserProgressAggregatorConnector *v11; // [rsp+30h] [rbp-28h] BYREF

  v5 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, (void **)&v11);
  if ( v5 >= 0 )
  {
    v6 = *(void (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v11 + 48LL);
    if ( (char *)v6 == (char *)CBrowserProgressAggregatorConnector::UpdateState )
      CBrowserProgressAggregatorConnector::UpdateState(v11, a2, a3, 2LL);
    else
      v6(v11, a2, a3, 2LL);
    v7 = *(int (**)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int))(*(_QWORD *)v11 + 32LL);
    if ( v7 == CBrowserProgressAggregatorConnector::Unregister )
      v8 = CBrowserProgressAggregatorConnector::Unregister(v11, a2, a3);
    else
      v8 = ((__int64 (__fastcall *)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD))v7)(
             v11,
             a2,
             a3);
    v5 = v8;
    v9 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
    if ( (char *)v9 == (char *)CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v11);
    else
      v9();
  }
  return (unsigned int)v5;
}
