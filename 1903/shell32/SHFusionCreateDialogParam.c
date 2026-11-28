/*
 * XREFs of SHFusionCreateDialogParam @ 0x18052FD2C
 * Callers:
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x1802561E8 (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803A28F4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x18007E434 (DelayLoadCC.c)
 *     SHActivateContext @ 0x18007E478 (SHActivateContext.c)
 */

HWND __fastcall SHFusionCreateDialogParam(
        __int64 a1,
        const WCHAR *a2,
        HWND a3,
        INT_PTR (__cdecl *a4)(HWND, UINT, WPARAM, LPARAM),
        LPARAM dwInitParam)
{
  HINSTANCE v5; // rbp
  HWND DialogParamW; // rbx
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v5 = g_hinst;
  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  DialogParamW = CreateDialogParamW(v5, a2, a3, a4, dwInitParam);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return DialogParamW;
}
