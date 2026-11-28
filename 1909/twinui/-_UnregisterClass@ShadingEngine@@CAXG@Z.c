/*
 * XREFs of ?_UnregisterClass@ShadingEngine@@CAXG@Z @ 0x180239B4C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180238DD4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@GP6AXG@Z$1-_UnregisterClass@ShadingEngine.c)
 *     ??1ShadingEngine@@UEAA@XZ @ 0x180238ED0 (--1ShadingEngine@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@QEAAXG@Z @ 0x180239B80 (-reset@-$unique_storage@U-$resource_policy@GP6AXG@Z$1-_UnregisterClass@ShadingEngine@@CAXG@ZU-$i.c)
 * Callees:
 *     <none>
 */

void __fastcall ShadingEngine::_UnregisterClass(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  HMODULE ModuleHandleW; // rax

  v1 = a1;
  ModuleHandleW = GetModuleHandleW(0LL);
  UnregisterClassW((LPCWSTR)v1, ModuleHandleW);
}
