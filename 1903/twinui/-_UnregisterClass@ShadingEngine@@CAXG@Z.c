/*
 * XREFs of ?_UnregisterClass@ShadingEngine@@CAXG@Z @ 0x18023AEBC
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18023A144 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@GP6AXG@Z$1-_UnregisterClass@ShadingEngine.c)
 *     ??1ShadingEngine@@UEAA@XZ @ 0x18023A240 (--1ShadingEngine@@UEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@GP6AXG@Z$1?_UnregisterClass@ShadingEngine@@CAXG@ZU?$integral_constant@_K$0A@@wistd@@GG$0A@$$T@details@wil@@@details@wil@@QEAAXG@Z @ 0x18023AEF0 (-reset@-$unique_storage@U-$resource_policy@GP6AXG@Z$1-_UnregisterClass@ShadingEngine@@CAXG@ZU-$i.c)
 * Callees:
 *     <none>
 */

void __fastcall ShadingEngine::_UnregisterClass(unsigned __int16 atom)
{
  unsigned int v1; // ebx
  HMODULE ModuleHandleW; // rax

  v1 = atom;
  ModuleHandleW = GetModuleHandleW(0LL);
  UnregisterClassW((LPCWSTR)v1, ModuleHandleW);
}
