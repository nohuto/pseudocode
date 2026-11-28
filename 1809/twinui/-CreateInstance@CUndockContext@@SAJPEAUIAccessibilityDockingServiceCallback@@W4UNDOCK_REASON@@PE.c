/*
 * XREFs of ?CreateInstance@CUndockContext@@SAJPEAUIAccessibilityDockingServiceCallback@@W4UNDOCK_REASON@@PEAPEAV1@@Z @ 0x1800F2E88
 * Callers:
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800F4EB0 (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCUndockContext@@QEAAPEAXI@Z @ 0x1800F2D44 (--_GCUndockContext@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUndockContext::CreateInstance(IUnknown *a1, int a2, __int64 **a3)
{
  Microsoft::WRL::WeakRef *v6; // rax
  __int64 *v7; // rbx
  __int64 v8; // rcx
  signed int v9; // edi
  int v11; // [rsp+50h] [rbp+18h] BYREF
  IUnknown *v12; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = (Microsoft::WRL::WeakRef *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64 *)v6;
  if ( v6 )
  {
    Microsoft::WRL::WeakRef::WeakRef(v6);
    *(_DWORD *)(v8 + 8) = a2;
  }
  else
  {
    v7 = 0LL;
  }
  v9 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v11 = 1;
    v12 = a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v7,
           &GUID_157733fd_a592_42e5_b594_248468c5a81b,
           &v12,
           &v11);
    if ( v9 < 0 )
      CUndockContext::`scalar deleting destructor'((CUndockContext *)v7);
    else
      *a3 = v7;
  }
  return (unsigned int)v9;
}
