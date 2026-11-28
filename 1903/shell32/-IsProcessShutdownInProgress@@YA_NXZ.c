/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x18055ED70
 * Callers:
 *     ??1CWallpaperCollection@@AEAA@XZ @ 0x18053DDF0 (--1CWallpaperCollection@@AEAA@XZ.c)
 *     ??_G?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@AEAAPEAXI@Z @ 0x18053DE84 (--_G-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@AEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

char IsProcessShutdownInProgress(void)
{
  unsigned __int8 (*ProcAddress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (unsigned __int8 (*)(void))qword_1806808F0;
  v1 = 0;
  if ( qword_1806808F0 )
    return ProcAddress() != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_1806808F0 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (unsigned __int8 (*)(void))qword_1806808F0;
  }
  if ( ProcAddress )
    return ProcAddress() != 0;
  return v1;
}
