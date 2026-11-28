/*
 * XREFs of SHOpenOrGetWebBrowserApp @ 0x180281CD0
 * Callers:
 *     ?SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802818E0 (-SHOpenOrGetFolderView@@YAJHPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x180281F24 (SHOpenOrGetWebBrowserAppForItem.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     InitVariantFromIDList @ 0x1800B566C (InitVariantFromIDList.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CleanUp@CWaitForWindow@@QEAAXXZ @ 0x18028175C (-CleanUp@CWaitForWindow@@QEAAXXZ.c)
 *     ?Init@CWaitForWindow@@QEAAJPEAUIShellWindows@@@Z @ 0x1802817A8 (-Init@CWaitForWindow@@QEAAJPEAUIShellWindows@@@Z.c)
 *     ?Release@CWaitForWindow@@UEAAKXZ @ 0x180281880 (-Release@CWaitForWindow@@UEAAKXZ.c)
 *     ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x180281A00 (-WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z.c)
 */

__int64 __fastcall SHOpenOrGetWebBrowserApp(unsigned int a1, const struct _ITEMIDLIST_RELATIVE *a2, _QWORD *a3)
{
  HRESULT Instance; // ebx
  HRESULT v7; // eax
  HRESULT v8; // r14d
  IUnknown *v9; // rax
  IUnknown *v10; // rdi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-89h] BYREF
  IUnknown *punkTarget; // [rsp+48h] [rbp-81h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-79h] BYREF
  char v16[8]; // [rsp+C0h] [rbp-9h] BYREF
  VARIANTARG pvarg; // [rsp+C8h] [rbp-1h] BYREF

  *a3 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellWindows,
               0LL,
               5u,
               &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85,
               (LPVOID *)&punkTarget);
  if ( Instance >= 0 )
  {
    Instance = InitVariantFromIDList(a2, &pvarg);
    if ( Instance < 0 )
    {
LABEL_23:
      ((void (__fastcall *)(IUnknown *))punkTarget->lpVtbl->Release)(punkTarget);
      return (unsigned int)Instance;
    }
    v7 = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, char *, int, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
           punkTarget,
           &pvarg,
           &unk_1806018F0,
           a1,
           v16,
           3,
           &v13);
    Instance = v7;
    if ( v7 == -2147483638 || v7 == 1 )
    {
      v8 = v7;
      Instance = -2147024882;
      v9 = (IUnknown *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        HIDWORD(v9[1].lpVtbl) = 0;
        v9[2].lpVtbl = 0LL;
        v9[3].lpVtbl = 0LL;
        LODWORD(v9[4].lpVtbl) = 0;
        v9->lpVtbl = (struct IUnknownVtbl *)&CWaitForWindow::`vftable';
        LODWORD(v9[1].lpVtbl) = 1;
      }
      else
      {
        v10 = 0LL;
      }
      if ( !v10 )
        goto LABEL_19;
      Instance = CWaitForWindow::Init(v10, punkTarget);
      if ( Instance >= 0 )
      {
        if ( v8 == 1 )
        {
          pExecInfo.cbSize = 112;
          memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
          pExecInfo.lpIDList = a2;
          pExecInfo.fMask = 260;
          pExecInfo.nShow = 1;
          ShellExecuteExW(&pExecInfo);
        }
        while ( 1 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void *, _QWORD, char *, int, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *)))punkTarget->lpVtbl[5].QueryInterface)(
                       punkTarget,
                       &pvarg,
                       &unk_1806018F0,
                       a1,
                       v16,
                       3,
                       &v13);
          if ( !Instance )
            break;
          if ( (int)CWaitForWindow::WaitForWindowToOpen((CWaitForWindow *)v10) < 0 )
          {
            Instance = -2147467260;
            break;
          }
        }
      }
      CWaitForWindow::CleanUp((CWaitForWindow *)v10);
      CWaitForWindow::Release((CWaitForWindow *)v10);
    }
    if ( !Instance )
    {
      v11 = v13;
      if ( !v13 )
      {
        Instance = -2147467259;
        goto LABEL_20;
      }
      Instance = (**v13)(v13, &GUID_0002df05_0000_0000_c000_000000000046, a3);
    }
LABEL_19:
    v11 = v13;
LABEL_20:
    if ( v11 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
    VariantClear(&pvarg);
    goto LABEL_23;
  }
  return (unsigned int)Instance;
}
