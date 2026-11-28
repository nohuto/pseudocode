/*
 * XREFs of ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x180068B48
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ @ 0x18007CC1C (-_OnCollectionStarted@CDefView@@AEAAJXZ.c)
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1800B5F00 (-DoWork@CControlPanelDataWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18037B530 (-DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18037CEF0 (-DoWork@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803804C0 (-DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803820B0 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803821A0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180068CFC (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180068FD0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800691A0 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180069280 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GIT_RegisterProgress(unsigned int a1, const struct _GUID *a2, unsigned int *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  int (*v7)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int *); // rax
  int v8; // eax
  __int64 (__fastcall *v9)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64); // rax
  int updated; // eax
  void (*v11)(void); // rax
  CBrowserProgressAggregatorConnector *v13; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, (void **)&v13);
  if ( v6 >= 0 )
  {
    v7 = *(int (**)(CBrowserProgressAggregatorConnector *__hidden, const struct _GUID *, unsigned int *))(*(_QWORD *)v13 + 24LL);
    if ( v7 == CBrowserProgressAggregatorConnector::Register )
      v8 = CBrowserProgressAggregatorConnector::Register(v13, a2, a3);
    else
      v8 = ((__int64 (__fastcall *)(CBrowserProgressAggregatorConnector *, const struct _GUID *, unsigned int *))v7)(
             v13,
             a2,
             a3);
    v6 = v8;
    if ( v8 >= 0 )
    {
      if ( a3 )
        v5 = *a3;
      v9 = *(__int64 (__fastcall **)(CBrowserProgressAggregatorConnector *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v13 + 48LL);
      if ( (char *)v9 == (char *)CBrowserProgressAggregatorConnector::UpdateState )
        updated = CBrowserProgressAggregatorConnector::UpdateState(v13, a2, v5, 1LL);
      else
        updated = v9(v13, a2, v5, 1LL);
      v6 = updated;
    }
    v11 = *(void (**)(void))(*(_QWORD *)v13 + 16LL);
    if ( (char *)v11 == (char *)CBrowserProgressAggregatorConnector::Release )
      CBrowserProgressAggregatorConnector::Release(v13);
    else
      v11();
  }
  return (unsigned int)v6;
}
