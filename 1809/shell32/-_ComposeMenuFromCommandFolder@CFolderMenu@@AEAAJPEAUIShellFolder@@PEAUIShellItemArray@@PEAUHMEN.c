/*
 * XREFs of ?_ComposeMenuFromCommandFolder@CFolderMenu@@AEAAJPEAUIShellFolder@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAII@Z @ 0x180394334
 * Callers:
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180393B20 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1800BBD40 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellItemArray@@PEAI3@Z @ 0x180394A1C (-_GetRightSideAndTotalCommand@CFolderMenu@@AEAAJPEAUIEnumIDList@@PEAUIShellFolder@@PEAUIShellIte.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x180394C10 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804EA870 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CFolderMenu::_ComposeMenuFromCommandFolder(
        IUnknown **this,
        struct IShellFolder *a2,
        struct IShellItemArray *a3,
        HMENU a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  IUnknown **v11; // rbx
  struct IShellFolderVtbl *lpVtbl; // rax
  char v13; // di
  int v14; // r14d
  unsigned int v15; // esi
  unsigned int v16; // eax
  int v17; // r15d
  unsigned int v18; // r13d
  struct IShellFolderVtbl *v19; // rax
  char v20; // bl
  int v21; // ebx
  bool v22; // zf
  unsigned int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // esi
  CFolderMenu *v26; // r15
  int v27; // edx
  unsigned int *v29; // [rsp+20h] [rbp-91h]
  unsigned int v30; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v31; // [rsp+64h] [rbp-4Dh] BYREF
  struct IShellItemArray *v32; // [rsp+68h] [rbp-49h]
  HMENU v33; // [rsp+70h] [rbp-41h]
  unsigned int *v34; // [rsp+78h] [rbp-39h]
  IUnknown *v35; // [rsp+80h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-21h] BYREF
  CFolderMenu *v38; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v39; // [rsp+A0h] [rbp-11h] BYREF

  v34 = a8;
  v11 = this;
  v30 = a7;
  lpVtbl = a2->lpVtbl;
  v33 = a4;
  v32 = a3;
  v38 = (CFolderMenu *)this;
  v13 = 0;
  v14 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, IUnknown **))lpVtbl->EnumObjects)(
          a2,
          0LL,
          96LL,
          &punk);
  if ( !v14 )
  {
    IUnknown_SetSite(punk, v11[1]);
    v15 = 0;
    CFolderMenu::_GetRightSideAndTotalCommand((CFolderMenu *)v11, (struct IEnumIDList *)punk, a2, a3, &v39, &v31);
    v16 = a9;
    if ( a9 > v39 )
      v15 = a9 - v39;
    v17 = 0;
    v18 = 0;
    if ( v15 )
    {
      do
      {
        if ( v14 )
          break;
        v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                punk,
                1LL,
                &pv,
                0LL);
        if ( v14 >= 0 )
        {
          v19 = a2->lpVtbl;
          v39 = 0;
          if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, IUnknown **))v19->BindToObject)(
                 a2,
                 pv,
                 0LL,
                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                 &v35) >= 0 )
          {
            IUnknown_SetSite(v35, v11[1]);
            IUnknown_SetSelection(v35, v32);
            ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v35->lpVtbl[2].AddRef)(
              v35,
              v32,
              0LL,
              &v39);
            IUnknown_SetSite(v35, 0LL);
            ((void (__fastcall *)(IUnknown *))v35->lpVtbl->Release)(v35);
          }
          v20 = v39;
          CoTaskMemFree(pv);
          v21 = v20 & 2;
          if ( v21 )
            ++v17;
          v22 = v21 == 0;
          v11 = (IUnknown **)v38;
          v23 = v18 + 1;
          if ( !v22 )
            v23 = v18;
          v18 = v23;
        }
      }
      while ( v18 < v15 );
      v16 = a9;
    }
    v24 = v17 + v16;
    LODWORD(v35) = 0;
    v39 = 0;
    if ( v17 + v16 < v31 )
    {
      v25 = a7;
      v26 = v38;
      do
      {
        if ( v25 > a6
          || ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
               punk,
               1LL,
               &pv) )
        {
          break;
        }
        ++v24;
        IUnknown_SetSite((IUnknown *)a2, *((IUnknown **)v26 + 1));
        v14 = ((__int64 (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, CFolderMenu **))a2->lpVtbl->BindToObject)(
                a2,
                pv,
                0LL,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v38);
        IUnknown_SetSite((IUnknown *)a2, 0LL);
        if ( v14 >= 0 )
        {
          LODWORD(v29) = a5;
          CFolderMenu::_InsertCommandToMenu(
            v26,
            v38,
            v32,
            v33,
            v29,
            a6,
            v25,
            &v35,
            &v39,
            *((_DWORD *)v26 + 27) == 0,
            &v30);
          (*(void (__fastcall **)(CFolderMenu *))(*(_QWORD *)v38 + 16LL))(v38);
          v25 = v30;
        }
        CoTaskMemFree(pv);
      }
      while ( v24 < v31 );
      v13 = v39;
      a7 = v25;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v13 & 4) != 0 )
      SHEnableMenuCheckMarkOrBmp(v33, v27);
  }
  *v34 = a7;
  return (unsigned int)v14;
}
