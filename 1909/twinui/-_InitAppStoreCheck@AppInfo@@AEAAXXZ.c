/*
 * XREFs of ?_InitAppStoreCheck@AppInfo@@AEAAXXZ @ 0x1804533DC
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180453A80 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AppInfo::_InitAppStoreCheck(AppInfo *this)
{
  __int64 v2; // rcx
  HLOCAL hMem; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 19);
  if ( v2 && (int)GetApplicationURL(v2, &hMem) >= 0 )
  {
    if ( hMem )
    {
      LocalFree(hMem);
      *((_DWORD *)this + 57) = 1;
    }
  }
}
