/*
 * XREFs of ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000F234
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     WluiStartup @ 0x14000F278 (WluiStartup.c)
 *     ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000F3D8 (-IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall StartLogonUI(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rax
  char v5; // [rsp+38h] [rbp+10h] BYREF

  if ( (unsigned int)IsNoLogonUIMode(a1) )
    return 0LL;
  v4 = *(_QWORD *)a1;
  dword_1400B7550 = 2;
  result = WluiStartup(v2, *(_QWORD *)(v4 + 72), &v5);
  dword_1400B7550 = 0;
  return result;
}
