/*
 * XREFs of sub_1803ECA98 @ 0x1803ECA98
 * Callers:
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 * Callees:
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1803E95E8 @ 0x1803E95E8 (sub_1803E95E8.c)
 *     sub_1803EAB48 @ 0x1803EAB48 (sub_1803EAB48.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803ECA98(__int64 a1, HWND a2)
{
  HWND DlgItem; // rax
  int v5; // eax
  va_list v6; // rcx
  int v7; // eax
  WCHAR *v8; // rcx
  WCHAR *v9; // rax
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  const wchar_t **v12; // rax
  const wchar_t *v13; // rax
  void *v14; // rbx
  int StorageProviderDisplayName; // eax
  int v16; // eax
  const wchar_t *v17; // rax
  int lpBuffer; // [rsp+20h] [rbp-E0h]
  int lpBuffera; // [rsp+20h] [rbp-E0h]
  int lpBufferb; // [rsp+20h] [rbp-E0h]
  void *v22; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-B0h] BYREF
  va_list Arguments; // [rsp+60h] [rbp-A0h] BYREF
  const wchar_t *v26; // [rsp+68h] [rbp-98h]
  const wchar_t *v27; // [rsp+70h] [rbp-90h]
  const wchar_t *v28; // [rsp+78h] [rbp-88h]
  const wchar_t *v29; // [rsp+80h] [rbp-80h]
  WCHAR *v30; // [rsp+88h] [rbp-78h]
  WCHAR *v31; // [rsp+90h] [rbp-70h]
  const wchar_t *v32; // [rsp+98h] [rbp-68h]
  WCHAR v33[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v34[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v35[264]; // [rsp+300h] [rbp+200h] BYREF
  WCHAR v36[264]; // [rsp+510h] [rbp+410h] BYREF
  WCHAR v37[264]; // [rsp+720h] [rbp+620h] BYREF
  _UNKNOWN *retaddr; // [rsp+958h] [rbp+858h]

  DlgItem = GetDlgItem(a2, 16779);
  GetClientRect(DlgItem, &Rect);
  Arguments = (va_list)L"<%1 NULL:NameDest>";
  v26 = L"<%2 NULL:NameItem>";
  v27 = L"<%3 NULL:OpText>";
  v28 = L"<%4 NULL:Owner>";
  v29 = L"<%5 NULL:Error>";
  v30 = L"<%6 NULL:Count>";
  v31 = L"<%7 NULL:StorageProviderNameSource>";
  v32 = L"<%8 NULL:StorageProviderrecycleLink>";
  memset(v34, 0, 0x208uLL);
  v5 = sub_1803E95E8(a2, *(HGDIOBJ *)(a1 + 160), Rect.right - Rect.left, v34, lpBuffer, *(_QWORD *)(a1 + 304));
  v6 = (va_list)v34;
  if ( !v5 )
    v6 = Arguments;
  Arguments = v6;
  memset(v35, 0, 0x208uLL);
  v7 = sub_1803E95E8(a2, *(HGDIOBJ *)(a1 + 160), Rect.right - Rect.left, v35, lpBuffera, *(_QWORD *)(a1 + 352));
  v8 = v35;
  if ( !v7 )
    v8 = (WCHAR *)v26;
  v26 = v8;
  memset(v36, 0, 0x208uLL);
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    if ( !(unsigned int)sub_1803E95E8(
                          a2,
                          *(HGDIOBJ *)(a1 + 160),
                          Rect.right - Rect.left,
                          v36,
                          lpBufferb,
                          *(_QWORD *)(a1 + 88)) )
      goto LABEL_11;
    v9 = v36;
  }
  else
  {
    v9 = (WCHAR *)v27;
    if ( *(_QWORD *)(a1 + 88) )
      v9 = *(WCHAR **)(a1 + 88);
  }
  v27 = v9;
LABEL_11:
  v10 = 0;
  v11 = *(_DWORD *)(a1 + 384);
  if ( v11 )
  {
    v12 = (const wchar_t **)(a1 + 320);
    while ( !*v12 )
    {
      ++v10;
      v12 += 6;
      if ( v10 >= v11 )
        goto LABEL_17;
    }
    v28 = *v12;
  }
LABEL_17:
  v13 = v29;
  if ( *(_QWORD *)(a1 + 224) )
    v13 = *(const wchar_t **)(a1 + 224);
  v29 = v13;
  sub_180021464(*(unsigned int *)(a1 + 60), v33, 0x28u);
  v30 = v33;
  v14 = 0LL;
  v22 = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
  {
    pv = 0LL;
    sub_180058D2C(&pv, 0LL);
    StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(*(_QWORD *)(a1 + 64), &pv);
    if ( StorageProviderDisplayName == -2147023728 )
      StorageProviderDisplayName = 0;
    if ( StorageProviderDisplayName >= 0 )
    {
      if ( pv
        && (unsigned int)sub_1803E95E8(a2, *(HGDIOBJ *)(a1 + 160), Rect.right - Rect.left, v37, lpBufferb, (__int64)pv) )
      {
        v31 = v37;
        sub_180058D2C(&v22, 0LL);
        v16 = sub_1803EAB48(*(_QWORD *)(a1 + 64), &v22);
        if ( v16 >= 0 )
        {
          v17 = v32;
          v14 = v22;
          if ( v22 )
            v17 = (const wchar_t *)v22;
          v32 = v17;
        }
        else
        {
          sub_1801E13B8((int)retaddr, 1476, (int)"shell\\shell32\\confirmationui.cpp", v16);
          v14 = v22;
        }
      }
    }
    else
    {
      sub_1801E13B8((int)retaddr, 1470, (int)"shell\\shell32\\confirmationui.cpp", StorageProviderDisplayName);
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  LocalFree(*(HLOCAL *)(a1 + 216));
  FormatMessageW(0x2500u, *(LPCVOID *)(a1 + 192), 0, 0, (LPWSTR)(a1 + 216), 0, &Arguments);
  if ( v14 )
    CoTaskMemFree(v14);
  return 0LL;
}
