/*
 * XREFs of FreeMUILibrary @ 0x180524F5C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeMUILibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180243E68 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeMUILi.c)
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z @ 0x180244388 (-GetAggregatedCustomStatePropertyText@@YAJAEBV-$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FreeMUILibrary(HMODULE hResModule)
{
  return FreeLibrary(hResModule);
}
