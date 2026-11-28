/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___ @ 0x1802DF878
 * Callers:
 *     ?PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ @ 0x1802E10F0 (-PerformDelayedInitialization@CGlobalRudeWindowManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x180051AE8 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z @ 0x1800573BC (--0Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@QEAV1@I@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800977C8 (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     _lambda_28558308745b8b68956af0725e07d355_::operator() @ 0x1802E06F8 (_lambda_28558308745b8b68956af0725e07d355_--operator().c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-40h]
  unsigned int v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10[2]; // [rsp+40h] [rbp-30h] BYREF
  int v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v14; // [rsp+80h] [rbp+10h] BYREF
  __int64 v15; // [rsp+98h] [rbp+28h] BYREF

  v14 = a1;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>((__int64)&v7, a2);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator((__int64)&v9, (__int64)&v7, 0);
  ObjectArrayAdapter<IImmersiveMonitor>::Iterator::Iterator((__int64)&v11, (__int64)&v7, v8);
  while ( v9 != v11 || v10[1] != v12[1] )
  {
    v4 = v10[0];
    v15 = v10[0];
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v14);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        230LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_8:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
      break;
    }
    if ( !(_DWORD)v14 )
      goto LABEL_8;
    lambda_28558308745b8b68956af0725e07d355_::operator()(a3, v4);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v15);
    ++v9;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&v9);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
}
