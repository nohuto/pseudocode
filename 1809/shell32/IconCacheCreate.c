/*
 * XREFs of IconCacheCreate @ 0x1800BACDC
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800A2464 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHELL32_IconCacheCreate @ 0x1800BACD0 (SHELL32_IconCacheCreate.c)
 * Callees:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180044214 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180240B40 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 IconCacheCreate()
{
  unsigned int v0; // edi
  _QWORD *v1; // rbx
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v5; // rax

  v0 = 0;
  v1 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v1 )
  {
    *v1 = &CIconCache::`vftable';
    v1[1] = 0LL;
    *((_DWORD *)v1 + 4) = 707;
    v1[3] = 0LL;
    *((_DWORD *)v1 + 8) = 15881;
    *((_DWORD *)v1 + 12) = -1;
    v1[5] = 0LL;
    *((_DWORD *)v1 + 18) = 1;
    v1[10] = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    if ( (int)CIconCache::Initialize((CIconCache *)v1) < 0 )
    {
      CIconCache::Release((CIconCache *)v1);
    }
    else
    {
      v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v2);
      EnterCriticalSection(v3);
      g_pIconCache = (CIconCache *)v1;
      v5 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4);
      LeaveCriticalSection(v5);
      g_fDirtyIcons = 0;
      return 1;
    }
  }
  return v0;
}
