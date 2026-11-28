/*
 * XREFs of ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1803ECD0C
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1803EE200 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800237C8 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x1800C2898 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CReadingPaneUpdateWorkItem::CreateInstance(
        const struct READINGPANE_UPDATE_PARAMS *a1,
        struct IFrameWorkItem **a2)
{
  CFrameWorkItem *v4; // rax
  CFrameWorkItem *v5; // rdi
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9[4]; // [rsp+28h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = (CFrameWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x60);
  v5 = v4;
  if ( v4 )
  {
    CFrameWorkItem::CFrameWorkItem(v4);
    *(_QWORD *)v5 = &CReadingPaneUpdateWorkItem::`vftable';
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    *((_DWORD *)v5 + 20) = *(_DWORD *)a1;
    *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 1);
    v8 = *((_QWORD *)a1 + 2);
    v9[0] = 1;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)v5 + 8);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (__int64 *)v5 + 8,
           (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v8,
           v9);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CFrameWorkItem *, GUID *, struct IFrameWorkItem **))v5)(
             v5,
             &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
             a2);
    (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
