/*
 * XREFs of ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x18049C8AC
 * Callers:
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x18049B8E4 (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1800511A8 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x18049DB48 (-_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z.c)
 */

__int64 __fastcall CSFToolbar::_HandleSpecialCommand(
        IUnknown *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // r8
  WCHAR pszStr1[40]; // [rsp+20h] [rbp-78h] BYREF

  if ( (int)ContextMenu_GetCommandStringVerb(a2, a5, (char *)pszStr1, 40) >= 0 )
  {
    if ( !StrCmpICW(pszStr1, L"rename") )
      return CSFToolbar::_OnRename(this, a3, a4);
    if ( !StrCmpICW(pszStr1, L"open") )
    {
      v9 = 0LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))this->lpVtbl[18].AddRef)(this, a4, v9);
    }
    if ( !StrCmpICW(pszStr1, L"explore") )
    {
      v9 = 1LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))this->lpVtbl[18].AddRef)(this, a4, v9);
    }
  }
  return 1LL;
}
