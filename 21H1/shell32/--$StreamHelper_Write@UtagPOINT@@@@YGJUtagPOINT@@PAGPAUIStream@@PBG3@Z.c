/*
 * XREFs of ??$StreamHelper_Write@UtagPOINT@@@@YGJUtagPOINT@@PAGPAUIStream@@PBG3@Z @ 0x6992F308
 * Callers:
 *     ?Serialize@GridWorkspaceWorker@@UAGJPAUIStream@@PAG@Z @ 0x6994F900 (-Serialize@GridWorkspaceWorker@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall StreamHelper_Write<tagPOINT>(int a1, int a2, int a3, int a4, unsigned int a5, int a6)
{
  unsigned int v6; // eax
  int v8; // ecx
  void *v9; // eax
  int v10; // esi
  char *v11; // eax
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-21Ch]
  unsigned int v15; // [esp+0h] [ebp-21Ch]
  const char *v16; // [esp+4h] [ebp-218h]
  const unsigned __int16 *v17; // [esp+4h] [ebp-218h]
  int v18; // [esp+8h] [ebp-214h]
  _BYTE v19[4]; // [esp+Ch] [ebp-210h] BYREF
  unsigned int v20; // [esp+10h] [ebp-20Ch] BYREF
  int v21; // [esp+14h] [ebp-208h]
  unsigned __int16 v22[256]; // [esp+18h] [ebp-204h] BYREF

  v6 = a5;
  v20 = a5;
  v8 = a6;
  v21 = a6;
  if ( a2 )
  {
    v9 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *, int, _BYTE *))(*(_DWORD *)a2 + 16))(
                   *(_DWORD *)(*(_DWORD *)a2 + 16),
                   a2,
                   &v20,
                   8,
                   v19);
    v10 = (int)v9;
    if ( (int)v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v9,
        v14,
        v16,
        v18);
      return v10;
    }
    v8 = v21;
    v6 = v20;
  }
  if ( !a1 )
    return 0;
  if ( a4 )
  {
    v11 = (char *)StringCchPrintfW(v22, 0x100u, L"      Key: %s", a4);
    v10 = v11 + 2147024774 != 0 ? (unsigned int)v11 : 0;
    if ( v10 >= 0 )
      goto LABEL_7;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v11 + 2147024774 != 0 ? v11 : 0,
      v14,
      v16,
      v18);
    return v10;
  }
  v11 = (char *)StringCchPrintfW(v22, 0x100u, L"      Key: %s", v6, v8);
  v10 = v11 + 2147024774 != 0 ? (unsigned int)v11 : 0;
  if ( v10 < 0 )
    goto LABEL_15;
LABEL_7:
  v12 = (void *)StringCchCatW(v22, v14, (const unsigned __int16 *)v16);
  v10 = v12 != (void *)-2147024774 ? (unsigned int)v12 : 0;
  if ( v10 >= 0 )
  {
    v12 = (void *)StringCchCatW(L"\r\n", v15, v17);
    v10 = v12 != (void *)-2147024774 ? (unsigned int)v12 : 0;
    if ( v10 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    v12 != (void *)-2147024774 ? v12 : 0,
    v15,
    (const char *)v17,
    v18);
  return v10;
}
