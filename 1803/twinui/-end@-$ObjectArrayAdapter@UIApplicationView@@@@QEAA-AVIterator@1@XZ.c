/*
 * XREFs of ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180055868
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x180046970 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x180337A8C (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z @ 0x180339450 (-_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISna.c)
 *     ?RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIObjectCollection@@@Z @ 0x18033F9DC (-RuntimeClassInitialize@ApplicationViewFilteredCollection@@QEAAJPEAUIApplicationViewCollection@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int *__fastcall ObjectArrayAdapter<IApplicationView>::end(__int64 *a1, unsigned int *a2)
{
  __int64 *v3; // rsi
  __int64 v4; // rdx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = *((_DWORD *)a1 + 2);
  v3 = (__int64 *)(a2 + 2);
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = a1;
  v4 = *v3;
  if ( *v3 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    a1 = (__int64 *)*((_QWORD *)a2 + 2);
  }
  for ( ; *a2 < *((_DWORD *)a1 + 2); a1 = (__int64 *)*((_QWORD *)a2 + 2) )
  {
    v6 = *a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           *a2,
           &GUID_871f602a_2b58_42b4_8c4b_6c43d642c06f,
           v3);
    if ( v7 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v7,
      v8);
    ++*a2;
  }
  return a2;
}
