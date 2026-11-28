/*
 * XREFs of ?_ShellImageListPreload@@YAHXZ @ 0x1802677A0
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18004EFA8 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     SHAddSparseIcon @ 0x18026D34C (SHAddSparseIcon.c)
 */

__int64 __fastcall _ShellImageListPreload(__int64 a1, __int64 a2, __int64 a3)
{
  _RTL_CRITICAL_SECTION *v3; // rax
  signed int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _RTL_CRITICAL_SECTION *v9; // rax
  struct _SHSTOCKICONINFO v11; // [rsp+20h] [rbp-238h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3);
  EnterCriticalSection(v3);
  v4 = 0;
  v5 = 1;
  do
  {
    memset_0(&v11, 0, sizeof(v11));
    if ( (int)GetShellIconLocation(v4, &v11) < 0 )
      break;
    if ( (unsigned int)SHAddSparseIcon(v11.szPath, v11.iIcon, 0) == -1 )
    {
      v5 = 0;
      break;
    }
    ++v4;
  }
  while ( v4 <= 48 );
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7, v6, v8);
  LeaveCriticalSection(v9);
  return v5;
}
