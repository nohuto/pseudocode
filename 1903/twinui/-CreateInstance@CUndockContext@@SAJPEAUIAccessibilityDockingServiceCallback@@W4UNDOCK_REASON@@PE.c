/*
 * XREFs of ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x180114C28
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x180116E40 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x180114ABC (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUndockContext::CreateInstance(
        IAccessibilityDockingServiceCallback *pCallback,
        UNDOCK_REASON undockReason,
        Microsoft::WRL::ComPtr<IImmersiveWindowManager> **ppUndockContext)
{
  CAutoHandle<HBITMAP__ *> *v6; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  MARSHAL_KIND v11; // [rsp+50h] [rbp+18h] BYREF
  IUnknown *v12; // [rsp+58h] [rbp+20h] BYREF

  *ppUndockContext = 0LL;
  v6 = (CAutoHandle<HBITMAP__ *> *)operator new(0x10uLL, &std::nothrow);
  v7 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::WeakRef::WeakRef(v6);
    *(_DWORD *)(v8 + 8) = undockReason;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v11 = MK_WEAK;
    v12 = pCallback;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (CMarshaledInterface::CMarshalStream **)v7,
           &GUID_157733fd_a592_42e5_b594_248468c5a81b,
           &v12,
           &v11);
    if ( v9 < 0 )
      CUndockContext::`scalar deleting destructor'((CUndockContext *)v7);
    else
      *ppUndockContext = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
