/*
 * XREFs of ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x180349630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetUIObjectOf @ 0x18004C20C (SHGetUIObjectOf.c)
 *     SHParseDisplayName @ 0x180066570 (SHParseDisplayName.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801D8BC8 (WPP_SF_d.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801E9E70 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x18029E1AC (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?Release@CAutoplayHandler@@UEAAKXZ @ 0x180349F40 (-Release@CAutoplayHandler@@UEAAKXZ.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18034C94C (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     CAutoPlaySite_CreateInstance @ 0x18034DAC0 (CAutoPlaySite_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoplayHandler::InvokeVerb(CAutoplayHandler *this, PCWSTR pszName, unsigned int a3)
{
  const WCHAR *v4; // rsi
  int ShellRegKey; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  CPublishedItemsService *v11; // rcx
  unsigned __int16 v12; // dx
  signed int LastError; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-38h] BYREF
  struct IDataObject *v17; // [rsp+48h] [rbp-30h] BYREF

  v4 = pszName;
  ShellRegKey = CAutoplayHandler::_GetShellRegKey(this, pszName, a3, &hKey);
  if ( ShellRegKey >= 0 )
  {
    ShellRegKey = SHParseDisplayName(v4, 0LL, &ppidl, 0, 0LL);
    if ( ShellRegKey < 0 )
    {
LABEL_26:
      RegCloseKey(hKey);
      return (unsigned int)ShellRegKey;
    }
    v17 = 0LL;
    ShellRegKey = SHGetUIObjectOf(ppidl, v7, (int)&GUID_0000010e_0000_0000_c000_000000000046, &v17);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    ShellRegKey = CoCreateInstance(
                    &CLSID_ShellFileDefExt,
                    0LL,
                    3u,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    (LPVOID *)this + 23);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    ShellRegKey = IShellExtInit_Initialize(*((struct IUnknown **)this + 23), 0LL, v17, hKey);
    if ( ShellRegKey < 0 )
      goto LABEL_25;
    if ( a3 == 2 || (a3 & 0x4030) != 0 )
      v4 = 0LL;
    ShellRegKey = CAutoPlaySite_CreateInstance(v4, v8, (char *)this + 192);
    if ( ShellRegKey < 0 )
    {
LABEL_25:
      CoTaskMemFree(ppidl);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
      goto LABEL_26;
    }
    if ( !g_pAutoPlayForegroundControl )
      InitializeAutoPlayForegroundControl();
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
    if ( g_pAutoPlayForegroundControl )
    {
      v9 = *(_QWORD *)g_pAutoPlayForegroundControl;
      if ( *((_DWORD *)this + 52) )
      {
        v10 = (*(__int64 (**)(void))(v9 + 24))();
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v12 = 14;
LABEL_20:
          WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_5cfb007e7f5b31fb6b150d56335d977a_Traceguids, v10);
        }
      }
      else
      {
        v10 = (*(__int64 (**)(void))(v9 + 32))();
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v12 = 15;
          goto LABEL_20;
        }
      }
    }
    LeaveCriticalSection(&g_csAutoPlayForegroundControl);
    _InterlockedIncrement((volatile signed __int32 *)this + 2);
    if ( !SHCreateThread(CAutoplayHandler::InvokeVerbThreadProc, this, 0x2Au, 0LL) )
    {
      LastError = GetLastError();
      ShellRegKey = LastError;
      if ( LastError > 0 )
        ShellRegKey = (unsigned __int16)LastError | 0x80070000;
      CAutoplayHandler::Release(this);
    }
    goto LABEL_25;
  }
  return (unsigned int)ShellRegKey;
}
