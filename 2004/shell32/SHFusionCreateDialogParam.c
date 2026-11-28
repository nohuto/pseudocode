/*
 * XREFs of SHFusionCreateDialogParam @ 0x180559C1C
 * Callers:
 *     ?IndicateProgress@@YAXPEBGH@Z @ 0x18027C8DC (-IndicateProgress@@YAXPEBGH@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1803D694C (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     DelayLoadCC @ 0x1800CAC8C (DelayLoadCC.c)
 *     SHActivateContext @ 0x1800CACD0 (SHActivateContext.c)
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
