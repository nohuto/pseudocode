/*
 * XREFs of sub_1804D914C @ 0x1804D914C
 * Callers:
 *     sub_1804D8D4C @ 0x1804D8D4C (sub_1804D8D4C.c)
 * Callees:
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001B488 @ 0x18001B488 (sub_18001B488.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_18008AE6C @ 0x18008AE6C (sub_18008AE6C.c)
 *     sub_18008B0F8 @ 0x18008B0F8 (sub_18008B0F8.c)
 *     sub_18009D3FC @ 0x18009D3FC (sub_18009D3FC.c)
 *     ExtractIconExW @ 0x1800A1440 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E3D8C @ 0x1804E3D8C (sub_1804E3D8C.c)
 */

__int64 __fastcall sub_1804D914C(__int64 a1, HWND a2)
{
  BOOL v4; // esi
  HWND DlgItem; // rax
  int v6; // ebx
  unsigned int SystemMetrics; // edi
  unsigned int v8; // eax
  int *v9; // rdi
  unsigned int i; // r15d
  int v11; // edx
  __int64 v12; // rbx
  HICON v13; // r8
  int v14; // ebx
  __int64 v15; // rcx
  LONG WindowLongW; // eax
  UINT *v17; // rdi
  unsigned int v18; // r15d
  _QWORD *v19; // rdx
  int v20; // ebx
  __int64 v21; // rax
  HWND v22; // rcx
  HWND v23; // rcx
  unsigned int v24; // ecx
  int v25; // eax
  HWND v26; // rax
  HWND v27; // rax
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD lParam[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+4Ch] [rbp-B4h]
  WCHAR *v33; // [rsp+58h] [rbp-A8h]
  unsigned int v34; // [rsp+64h] [rbp-9Ch]
  WCHAR v35[6]; // [rsp+A0h] [rbp-60h] BYREF
  int v36; // [rsp+ACh] [rbp-54h]
  int v37; // [rsp+B0h] [rbp-50h]
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  sub_18009D3FC();
  DlgItem = GetDlgItem(a2, 30068);
  *(_QWORD *)(a1 + 5272) = DlgItem;
  if ( !DlgItem )
    return 0LL;
  v6 = GetWindowLongW(a2, -20) & 0x400000;
  SystemMetrics = GetSystemMetrics(12);
  v8 = GetSystemMetrics(11);
  *(_QWORD *)(a1 + 5280) = sub_18008AE6C(v8, SystemMetrics, v6 != 0 ? 8225 : 33, 5u, 0);
  v9 = (int *)(a1 + 1060);
  for ( i = 0; i < 5; ++i )
  {
    v11 = *v9;
    v12 = 1048LL * (int)i;
    phiconLarge = 0LL;
    ExtractIconExW((LPCWSTR)(v12 + a1 + 540), v11, &phiconLarge, 0LL, 1u);
    v13 = phiconLarge;
    if ( phiconLarge )
      goto LABEL_45;
    if ( GetSystemDirectoryW(Buffer, 0x104u)
      && PathCchAppend(Buffer, 0x104uLL, L"shell32.dll") >= 0
      && (int)sub_180055790((_WORD *)(v12 + a1 + 16), 260LL, (__int64)Buffer) >= 0
      && (int)sub_180055790((_WORD *)(v12 + a1 + 540), 260LL, (__int64)Buffer) >= 0 )
    {
      *v9 = 0;
      *(v9 - 131) = 0;
      ExtractIconExW(Buffer, 0, &phiconLarge, 0LL, 1u);
    }
    v13 = phiconLarge;
    if ( phiconLarge )
    {
LABEL_45:
      v14 = sub_18008B0F8(*(_QWORD *)(a1 + 5280), 0xFFFFFFFF, (__int64)v13);
      DestroyIcon(phiconLarge);
      if ( v14 == -1 )
      {
        v15 = *(_QWORD *)(a1 + 5280);
LABEL_41:
        sub_18001B2F0(v15);
        *(_QWORD *)(a1 + 5280) = 0LL;
        return 0LL;
      }
    }
    v9 += 262;
  }
  if ( (unsigned __int64)(int)sub_18001B488(*(_QWORD *)(a1 + 5280)) < 5 )
  {
    v15 = *(_QWORD *)(a1 + 5280);
    goto LABEL_41;
  }
  SendMessageW(*(HWND *)(a1 + 5272), 0x1003u, 0LL, *(_QWORD *)(a1 + 5280));
  WindowLongW = GetWindowLongW(*(HWND *)(a1 + 5272), -16);
  SetWindowLongW(*(HWND *)(a1 + 5272), -16, WindowLongW & 0xFFCFFFFF | 0x100000);
  lParam[0] = 11;
  v17 = (UINT *)&unk_1805DA448;
  v32 = 0LL;
  v18 = 0;
  while ( 2 )
  {
    v19 = (_QWORD *)*((_QWORD *)v17 - 5);
    v20 = 0;
    v21 = *v19 - 0x44A73F7259031A47LL;
    if ( *v19 == 0x44A73F7259031A47LL )
      v21 = v19[1] + 0x11CF94016AAA3A77LL;
    if ( v21 )
    {
      v20 = sub_1804E3D8C(1, (_DWORD)v19, 0, 0, (__int64)Buffer);
      goto LABEL_25;
    }
    if ( SHCreateItemFromParsingName(L"::{59031a47-3f72-44a7-89c5-5595fe6b30ee}", 0LL, &stru_1805F4700, &ppv) < 0 )
      goto LABEL_29;
    if ( (*(int (__fastcall **)(void *, _QWORD, HICON *))(*(_QWORD *)ppv + 40LL))(ppv, 0LL, &phiconLarge) >= 0 )
    {
      if ( (int)sub_180055790(Buffer, 260LL, (__int64)phiconLarge) >= 0 )
        v20 = 1;
      CoTaskMemFree(phiconLarge);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_25:
    if ( v20 && lstrlenW(Buffer) > 0 )
    {
      if ( LoadStringW(hInstance, *v17, v35, 64) )
        sub_18007B840(Buffer, 260LL, (__int64)v35);
    }
    else
    {
LABEL_29:
      LoadStringW(hInstance, v17[1], Buffer, 260);
    }
    v22 = *(HWND *)(a1 + 5272);
    v33 = Buffer;
    lParam[1] = v18;
    lParam[2] = 0;
    v34 = v18;
    if ( (unsigned int)SendMessageW(v22, 0x104Du, 0LL, (LPARAM)lParam) == -1 )
      return 0LL;
    ++v18;
    v17 += 16;
    if ( v18 < 5 )
      continue;
    break;
  }
  v23 = *(HWND *)(a1 + 5272);
  v37 = 2;
  v36 = 2;
  SendMessageW(v23, 0x102Bu, 0LL, (LPARAM)v35);
  v24 = 0;
  *(_DWORD *)(a1 + 5372) = 0;
  while ( 1 )
  {
    v25 = SendMessageW(*(HWND *)(a1 + 5272), 0x102Cu, (int)v24, 2LL);
    v24 = *(_DWORD *)(a1 + 5372);
    if ( v25 )
      break;
    *(_DWORD *)(a1 + 5372) = ++v24;
    if ( v24 >= 5 )
      goto LABEL_37;
  }
  v4 = 1;
LABEL_37:
  if ( v24 >= 5 )
    *(_DWORD *)(a1 + 5372) = -1;
  v26 = GetDlgItem(a2, 30070);
  EnableWindow(v26, v4);
  v27 = GetDlgItem(a2, 30071);
  EnableWindow(v27, v4);
  return *(_QWORD *)(a1 + 5272);
}
