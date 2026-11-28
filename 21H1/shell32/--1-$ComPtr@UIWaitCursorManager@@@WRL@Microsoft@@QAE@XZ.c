/*
 * XREFs of ??1?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QAE@XZ @ 0x69A3AE83
 * Callers:
 *     ??0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z @ 0x698FB52D (--0CAutoWaitCursor@@QAE@PAUIUnknown@@@Z.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IAEXPAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x69C6705C (-_ShowHideAppStartingCursor@CAppCursorManager@@IAEXPAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
signed __int32 __thiscall Microsoft::WRL::ComPtr<IWaitCursorManager>::~ComPtr<IWaitCursorManager>(
        CWaitCursorManager **this)
{
  return Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(this);
}
