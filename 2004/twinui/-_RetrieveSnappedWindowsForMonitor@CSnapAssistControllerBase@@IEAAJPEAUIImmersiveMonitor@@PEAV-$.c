/*
 * XREFs of ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1803873B8
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803878D4 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C464 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(__int64 a1, __int64 a2, LPVOID *a3)
{
  int Instance; // eax
  unsigned int v7; // ebx
  int v8; // eax
  void *v9; // rax
  __int64 *v10; // rcx
  void *v11; // rax
  unsigned __int64 v12; // rdi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v15; // [rsp+38h] [rbp-18h]
  void *v16; // [rsp+40h] [rbp-10h]
  void *v17; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v19; // [rsp+60h] [rbp+10h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Instance = CSnappedWindowModel_CreateInstance(0LL, *(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 48), 1LL);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    pv = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v19 + 24LL))(v19, a2, 1LL, &pv);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v10 = 0LL;
      *a3 = pv;
      v11 = v16;
      v16 = 0LL;
      a3[2] = v11;
      a3[1] = v15;
      a3[3] = v17;
      v9 = 0LL;
      v17 = 0LL;
      v7 = 0;
      pv = 0LL;
      v15 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v8);
      v9 = v15;
      v10 = (__int64 *)pv;
    }
    if ( v10 )
    {
      v12 = 0LL;
      if ( v9 )
      {
        do
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10[v12]);
          v10 = (__int64 *)pv;
          ++v12;
        }
        while ( v12 < (unsigned __int64)v15 );
      }
      CoTaskMemFree(v10);
      pv = 0LL;
    }
    v15 = 0LL;
    v17 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v7;
}
