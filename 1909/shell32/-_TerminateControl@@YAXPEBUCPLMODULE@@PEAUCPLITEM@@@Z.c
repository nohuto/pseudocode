/*
 * XREFs of ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x180417BD8
 * Callers:
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800EED30 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800EEE90 (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1800EF1C8 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 */

void __fastcall _TerminateControl(HANDLE *a1, LPWSTR *ppsz)
{
  HICON v4; // rcx

  v4 = (HICON)ppsz[5];
  if ( v4 )
  {
    DestroyIcon(v4);
    ppsz[5] = 0LL;
  }
  g_pfn_Str_SetPtrW(ppsz, 0LL);
  g_pfn_Str_SetPtrW(ppsz + 1, 0LL);
  g_pfn_Str_SetPtrW(ppsz + 2, 0LL);
  CPL_CallEntry(a1, 0LL, 6u, *((int *)ppsz + 8), (__int64)ppsz[3]);
}
