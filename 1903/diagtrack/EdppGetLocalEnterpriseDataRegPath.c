/*
 * XREFs of EdppGetLocalEnterpriseDataRegPath @ 0x18001E664
 * Callers:
 *     EdppGetCommercialId @ 0x18001E5DC (EdppGetCommercialId.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

const wchar_t *EdppGetLocalEnterpriseDataRegPath()
{
  HMODULE ModuleHandleW; // rax
  unsigned __int8 (*ProcAddress)(void); // rax
  bool v2; // zf
  const wchar_t *result; // rax

  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( !ModuleHandleW )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlIsStateSeparationEnabled");
  if ( !ProcAddress )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  v2 = ProcAddress() == 0;
  result = L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  if ( v2 )
    return L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\DataCollection";
  return result;
}
