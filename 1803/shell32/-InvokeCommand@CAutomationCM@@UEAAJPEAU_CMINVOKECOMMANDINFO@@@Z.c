/*
 * XREFs of ?InvokeCommand@CAutomationCM@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802F3240
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ShellExecCmdLineWithSite @ 0x1801F3F18 (ShellExecCmdLineWithSite.c)
 */

__int64 __fastcall CAutomationCM::InvokeCommand(CAutomationCM *this, struct _CMINVOKECOMMANDINFO *a2)
{
  LPCSTR lpVerb; // rbx
  LPCSTR *v6; // rsi
  WCHAR *v7; // r8
  _DWORD *v8; // rax
  PVOID ItemPtr; // rax
  __int64 v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-30h]

  if ( !*((_DWORD *)this + 17) )
    return 2147500037LL;
  lpVerb = a2->lpVerb;
  if ( (unsigned __int64)lpVerb >= 0x10000 )
  {
    LODWORD(lpVerb) = 0;
    v6 = (LPCSTR *)off_180531800;
    do
    {
      if ( !lstrcmpiA(a2->lpVerb, *v6) )
        break;
      LODWORD(lpVerb) = (_DWORD)lpVerb + 1;
      ++v6;
    }
    while ( !(_DWORD)lpVerb );
  }
  if ( (_DWORD)lpVerb )
  {
    if ( (_DWORD)lpVerb == 1 && (v7 = (WCHAR *)*((_QWORD *)this + 7)) != 0LL )
      return ShellExecCmdLineWithSite(0LL, a2->hwnd, v7, 0LL, 1, v11, 0);
    else
      return 2147942487LL;
  }
  else
  {
    v8 = (_DWORD *)*((_QWORD *)this + 13);
    if ( v8 )
      LODWORD(v8) = *v8;
    *((_DWORD *)this + 24) = (_DWORD)v8;
    if ( (_DWORD)v8 )
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), 0);
    else
      ItemPtr = 0LL;
    v10 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 10) = ItemPtr;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD, __int16, char *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(
             v10,
             *((unsigned int *)this + 16),
             &GUID_NULL,
             0LL,
             1,
             (char *)this + 80,
             0LL,
             0LL,
             0LL);
  }
}
