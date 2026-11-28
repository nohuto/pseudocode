/*
 * XREFs of ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAXPEAH@Z @ 0x18036F014
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18036FD6C (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 */

struct _TREEITEM *__fastcall Tree_AddItem(
        struct _TREEITEM *a1,
        char *a2,
        struct _TREEITEM *a3,
        int a4,
        HWND hWnd,
        void *a6,
        int *a7)
{
  struct _TREEITEM *v10; // r9
  WPARAM i; // r8
  LRESULT v12; // rax
  struct _TREEITEM *v13; // rbx
  _DWORD *v14; // rax
  struct _TREEITEM *result; // rax
  LPARAM lParam[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v17; // [rsp+30h] [rbp-D0h]
  __int128 v18; // [rsp+40h] [rbp-C0h]
  _DWORD *v19; // [rsp+50h] [rbp-B0h]
  LPARAM v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int128 v23; // [rsp+90h] [rbp-70h]
  _DWORD *v24; // [rsp+A0h] [rbp-60h]
  char v25; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR psz2[2088]; // [rsp+140h] [rbp+40h] BYREF

  if ( (int)StringCchCopyW((char *)psz2, 2084LL, a2) < 0 )
    return 0LL;
  LODWORD(lParam[0]) = 17;
  *((_QWORD *)&v17 + 1) = &v25;
  v10 = a1;
  LODWORD(v18) = 64;
  for ( i = 4LL; ; i = 1LL )
  {
    v12 = SendMessageW(hWnd, 0x110Au, i, (LPARAM)v10);
    v13 = (struct _TREEITEM *)v12;
    if ( !v12 )
      break;
    lParam[1] = v12;
    if ( (unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)lParam) && !StrCmpW(*((PCWSTR *)&v17 + 1), psz2) )
    {
      *a7 = 1;
      return v13;
    }
    v10 = v13;
  }
  LODWORD(lParam[0]) = 39;
  *((_QWORD *)&v17 + 1) = psz2;
  DWORD1(v18) = a4;
  DWORD2(v18) = a4;
  LODWORD(v18) = lstrlenW(psz2);
  v14 = DirectUI::HAllocAndZero((DirectUI *)0x10);
  if ( !v14 )
    return 0LL;
  v14[2] = 0;
  v14[3] = 0;
  *(_QWORD *)v14 = a6;
  v19 = v14;
  v20[1] = (LPARAM)a3;
  v21 = *(_OWORD *)lParam;
  v20[0] = (LPARAM)a1;
  v22 = v17;
  v23 = v18;
  v24 = v14;
  result = (struct _TREEITEM *)SendMessageW(hWnd, 0x1132u, 0LL, (LPARAM)v20);
  *a7 = 0;
  return result;
}
