/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x18055E790
 * Callers:
 *     ??1CWallpaperCollection@@AEAA@XZ @ 0x18053D7F0 (--1CWallpaperCollection@@AEAA@XZ.c)
 *     ??_G?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@AEAAPEAXI@Z @ 0x18053D884 (--_G-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@AEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

char IsProcessShutdownInProgress(void)
{
  unsigned __int8 (*ProcAddress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (unsigned __int8 (*)(void))qword_1806808A0;
  v1 = 0;
  if ( qword_1806808A0 )
    return ProcAddress() != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_1806808A0 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (unsigned __int8 (*)(void))qword_1806808A0;
  }
  if ( ProcAddress )
    return ProcAddress() != 0;
  return v1;
}
