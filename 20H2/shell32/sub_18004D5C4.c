/*
 * XREFs of sub_18004D5C4 @ 0x18004D5C4
 * Callers:
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 * Callees:
 *     sub_18004D508 @ 0x18004D508 (sub_18004D508.c)
 *     sub_180050844 @ 0x180050844 (sub_180050844.c)
 *     sub_180050DF0 @ 0x180050DF0 (sub_180050DF0.c)
 *     sub_180052C20 @ 0x180052C20 (sub_180052C20.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802742DC @ 0x1802742DC (sub_1802742DC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_18004D5C4(LPCWSTR psz, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // rdi
  LPVOID v10; // r14
  int v11; // edi
  __int64 v12; // rbx
  __int64 v13; // rdx
  int v14; // ebx
  IUnknown *v15; // r14
  HRESULT v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  IUnknown *v19; // rbx
  IUnknown *v20; // r15
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, HWND, IUnknown *, LPWSTR, _QWORD, LPVOID *, _QWORD); // r13
  LPWSTR v23; // r12
  LPVOID v24; // rdi
  int v25; // ebx
  LPBC v26; // rcx
  IUnknown *v28; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v31; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-98h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-90h] BYREF
  __int64 v35; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v36[148]; // [rsp+80h] [rbp-80h] BYREF

  memset(&v36[1], 0, 0x24CuLL);
  v36[0] = 16;
  v4 = 0LL;
  v31 = 0LL;
  v35 = 0LL;
  if ( (int)CShellItem_CreateInstance(0LL, &unk_1805F4658, &v28) < 0 )
    return v31;
  v5 = ((__int64 (__fastcall *)(IUnknown *, __int64))v28->lpVtbl[1].AddRef)(v28, a2);
  if ( v5 >= 0 )
    v5 = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))v28->lpVtbl->QueryInterface)(
           v28,
           &stru_1805F46A0,
           &v35);
  ((void (__fastcall *)(IUnknown *))v28->lpVtbl->Release)(v28);
  if ( v5 < 0 )
    return v31;
  v8 = sub_180050DF0(v35, v6, v7, &v29);
  if ( v8 >= 0 )
  {
    v9 = v29;
    v8 = -2147467262;
    if ( v29 )
    {
      v8 = sub_180050844(v29, &v31);
      if ( v8 < 0 )
      {
        v8 = sub_1800C8618(v9, &unk_1805F4658, &punk);
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].Release)(punk, &v31);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
      v9 = v29;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  if ( v8 < 0 )
    return v31;
  v10 = 0LL;
  pv = 0LL;
  if ( *psz )
  {
    v28 = 0LL;
    v29 = 0LL;
    v11 = -2147024882;
    v12 = sub_1801119B0(632LL, &unk_1806D9678);
    ppwsz = (LPWSTR)v12;
    if ( v12 )
    {
      *(_QWORD *)v12 = &off_18058C7A0;
      *(_DWORD *)(v12 + 8) = 1;
      memset((void *)(v12 + 40), 0, 0x250uLL);
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_OWORD *)(v12 + 24) = xmmword_1805F46B0;
    }
    else
    {
      v12 = 0LL;
    }
    if ( v12 )
    {
      v11 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v12)(v12, &unk_1805F46C0, &v29);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( v11 < 0 )
      goto LABEL_48;
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v29 + 24LL))(v29, v36);
    v14 = sub_18004D508(0LL, v13, (LPBC *)&v28);
    if ( v14 >= 0 )
      ((void (__fastcall *)(IUnknown *, const wchar_t *, __int64))v28->lpVtbl[3].QueryInterface)(
        v28,
        L"File System Bind Data",
        v29);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    if ( v14 < 0 )
      goto LABEL_48;
    v15 = v28;
    v16 = SHStrDupW(psz, &ppwsz);
    if ( v16 >= 0 )
    {
      v35 = 0LL;
      v16 = STORAGE_SHGetDesktopFolderWorker(&v35);
      if ( v16 >= 0 )
      {
        v19 = 0LL;
        punk = 0LL;
        v20 = 0LL;
        if ( !v15 )
        {
          v16 = sub_1802742DC(v18, v17, &punk);
          v19 = punk;
          v15 = punk;
          v20 = punk;
        }
        if ( v16 >= 0 )
        {
          v21 = v35;
          v22 = *(__int64 (__fastcall **)(__int64, HWND, IUnknown *, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v35 + 24LL);
          v23 = ppwsz;
          phwnd = 0LL;
          if ( v15
            && ((int (__fastcall *)(IUnknown *, const wchar_t *, IUnknown **))v15->lpVtbl[3].AddRef)(
                 v15,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, &phwnd);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          v16 = v22(v21, phwnd, v15, v23, 0LL, &pv, 0LL);
        }
        if ( v20 )
          ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
      }
      CoTaskMemFree(ppwsz);
      if ( v35 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    ((void (__fastcall *)(IUnknown *))v28->lpVtbl->Release)(v28);
    v10 = pv;
  }
  else
  {
    v16 = -2147024809;
  }
  if ( v16 < 0 )
  {
LABEL_48:
    CoTaskMemFree(v31);
    return (LPVOID)v4;
  }
  v24 = v31;
  v28 = 0LL;
  v25 = STORAGE_SHGetDesktopFolderWorker(&v28);
  if ( v25 >= 0 )
    v25 = sub_180052C20(v28, 0x10000000LL, v10, v24, 0LL);
  v26 = (LPBC)v28;
  if ( v28 )
  {
    v28 = 0LL;
    ((void (__fastcall *)(LPBC))v26->lpVtbl->Release)(v26);
  }
  if ( v25 )
  {
    CoTaskMemFree(v31);
    return pv;
  }
  CoTaskMemFree(pv);
  return v31;
}
