/*
 * XREFs of ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005ED88
 * Callers:
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 * Callees:
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005BA24 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18005C110 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ??0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z @ 0x18005C2C8 (--0CShellExecute@@QEAA@PEAUIUnknown@@P6AKPEBDG1@Z@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18005E0B4 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x180117420 (IsQueryWin32SubsystemHostPresent.c)
 *     ?ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801DECE8 (-ResolveHostShellExecute@@YAJAEAU_SHELLEXECUTEINFOW@@AEAEAEAV-$unique_any_t@V-$unique_storage@U-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellExecuteNormal(struct _SHELLEXECUTEINFOW *a1)
{
  ULONG fMask; // r14d
  struct IUnknown *hInstApp; // rsi
  const WCHAR *lpClass; // r15
  HSTRING v5; // rbx
  int Win32SubsystemHost; // eax
  CShellExecute *v7; // rax
  IUnknown *v8; // rbp
  unsigned int v9; // esi
  char v11[8]; // [rsp+20h] [rbp-38h] BYREF
  CShellExecute *v12; // [rsp+28h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-28h] BYREF

  fMask = a1->fMask;
  if ( (fMask & 0x8000000) != 0 )
    hInstApp = (struct IUnknown *)a1->hInstApp;
  else
    hInstApp = 0LL;
  lpClass = a1->lpClass;
  v11[0] = 1;
  v5 = 0LL;
  string = 0LL;
  if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() )
    Win32SubsystemHost = QueryWin32SubsystemHost();
  else
    Win32SubsystemHost = 0;
  if ( Win32SubsystemHost != 1 )
  {
LABEL_6:
    v7 = (CShellExecute *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v7;
    if ( v7 )
      v8 = (IUnknown *)CShellExecute::CShellExecute(v7, hInstApp, 0LL);
    else
      v8 = 0LL;
    if ( v8 )
    {
      CShellExecute::ExecuteNormal(v8, a1);
      v9 = CShellExecute::Finalize((CShellExecute *)v8, a1);
      CShellExecute::Release((CShellExecute *)v8);
    }
    else
    {
      a1->hInstApp = (HINSTANCE)8;
      v9 = 14;
    }
    goto LABEL_10;
  }
  ResolveHostShellExecute(a1, v11, &string);
  v5 = string;
  if ( v11[0] )
  {
    if ( string )
    {
      a1->fMask |= 1u;
      a1->lpClass = WindowsGetStringRawBuffer(v5, 0LL);
    }
    goto LABEL_6;
  }
  v9 = (unsigned int)a1->hInstApp;
LABEL_10:
  a1->lpClass = lpClass;
  a1->fMask = fMask;
  if ( v5 )
    WindowsDeleteString(v5);
  return v9;
}
