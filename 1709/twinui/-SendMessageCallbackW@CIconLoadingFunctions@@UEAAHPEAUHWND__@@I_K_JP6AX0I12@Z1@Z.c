/*
 * XREFs of ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x1800CE080
 * Callers:
 *     ?_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z @ 0x1800CDB4C (-_SendMessageCallback@CWindowIconLoader@@IEAAXPEAUSendMessageCallbackInfo@1@PEAUHICON__@@@Z.c)
 *     ?_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z @ 0x1800CDCAC (-_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CIconLoadingFunctions::SendMessageCallbackW(
        CIconLoadingFunctions *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam,
        void (__fastcall *lpResultCallBack)(HWND__ *, unsigned int, unsigned __int64, __int64),
        ULONG_PTR dwData)
{
  return SendMessageCallbackW(hWnd, Msg, wParam, lParam, lpResultCallBack, dwData);
}
