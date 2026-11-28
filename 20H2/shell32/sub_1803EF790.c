/*
 * XREFs of sub_1803EF790 @ 0x1803EF790
 * Callers:
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180108BF0 @ 0x180108BF0 (sub_180108BF0.c)
 *     sub_18010D244 @ 0x18010D244 (sub_18010D244.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 *     SHELL32_GetDiskCleanupPath_0 @ 0x18023A04C (SHELL32_GetDiskCleanupPath_0.c)
 *     sub_1803EA484 @ 0x1803EA484 (sub_1803EA484.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803EF790(__int64 a1, HWND a2)
{
  int v4; // r15d
  HWND DlgItem; // rax
  __int64 v6; // r8
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, __int64, LPVOID *); // rbx
  __int64 v9; // rdx
  HWND v10; // rax
  __int64 (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // rbx
  int v12; // eax
  int v13; // ecx
  unsigned int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // edi
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v22; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  DlgItem = GetDlgItem(a2, 1001);
  ShowWindow(DlgItem, 0);
  if ( *(_DWORD *)(a1 + 384) )
  {
    pv[0] = 0LL;
    v7 = *(_QWORD *)(a1 + 288);
    v8 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL);
    CoTaskMemFree(0LL);
    if ( v8(v7, 2147844096LL, pv) >= 0
      && (unsigned int)SHELL32_GetDiskCleanupPath_0(0LL, 0)
      && (int)sub_180055790(pszPath, 260LL, (__int64)pv[0]) >= 0 )
    {
      PathStripToRootW(pszPath);
      ppv = 0LL;
      if ( SHCoCreateInstance_0(0LL, &stru_1805FB128, 0LL, &stru_1805FB138, &ppv) >= 0
        && (*(int (__fastcall **)(void *, WCHAR *, const IID *, const WCHAR **))(*(_QWORD *)ppv + 160LL))(
             ppv,
             pszPath,
             &stru_1805F37A8,
             &v22) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v22 + 128LL))(v22, 0LL) )
        {
          v4 = 1;
          v10 = GetDlgItem(a2, 1001);
          ShowWindow(v10, 5);
        }
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      sub_1800E2310((__int64 *)&ppv);
    }
    v11 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 288);
    v21 = 0LL;
    v12 = sub_1803EA484((__int64)v11, v9, &v21);
    if ( v12 == -2147221019 )
      v12 = (**v11)(v11, &stru_1805F46A0, &v21);
    if ( v12 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 304));
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v21 + 40LL))(v21, 0LL, a1 + 304);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    CoTaskMemFree(pv[0]);
  }
  v13 = 6284;
  v14 = 6285;
  v15 = *(_QWORD *)(a1 + 36) - 84LL;
  if ( *(_QWORD *)(a1 + 36) == 84LL )
    v15 = *(_QWORD *)(a1 + 44);
  if ( v15 )
  {
    v16 = *(_QWORD *)(a1 + 36) - 85LL;
    if ( *(_QWORD *)(a1 + 36) == 85LL )
      v16 = *(_QWORD *)(a1 + 44);
    if ( v16 )
    {
      v17 = *(_QWORD *)(a1 + 36) - 86LL;
      if ( *(_QWORD *)(a1 + 36) == 86LL )
        v17 = *(_QWORD *)(a1 + 44);
      if ( !v17 )
      {
        v13 = 6296;
        v14 = 6297;
      }
    }
    else
    {
      v13 = 6282;
      v14 = 6283;
    }
  }
  else
  {
    v13 = 6280;
    v14 = 6281;
  }
  if ( !v4 )
    v14 = v13;
  if ( *(_QWORD *)(a1 + 192) )
    sub_18010D244(a1 + 192);
  v18 = -2147467259;
  if ( sub_1801C62A8(hInstance, v14, v6, &v22, &v20) )
    return (unsigned int)sub_180108BF0(a1 + 192, (__int64)v22, (unsigned __int16)v20);
  return v18;
}
