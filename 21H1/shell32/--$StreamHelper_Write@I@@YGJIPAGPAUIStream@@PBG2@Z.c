/*
 * XREFs of ??$StreamHelper_Write@I@@YGJIPAGPAUIStream@@PBG2@Z @ 0x6993525D
 * Callers:
 *     ?StreamHelper_WriteString@@YGJABV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PAGPAUIStream@@PBG@Z @ 0x6992F119 (-StreamHelper_WriteString@@YGJABV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z @ 0x69937860 (-WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z.c)
 *     ?WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z @ 0x6994F0E0 (-WriteDesktops@DesktopDictionary@@AAEJPAUIStream@@PAG@Z.c)
 *     ?WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6994F829 (-WriteWorkspaces@DesktopData@@AAEJPAUIStream@@PAG@Z.c)
 *     ?WriteIcons@WorkspaceData@@AAEJPAUIStream@@PAG@Z @ 0x699507D8 (-WriteIcons@WorkspaceData@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     StringLengthWorkerW_1 @ 0x699386D0 (StringLengthWorkerW_1.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge StreamHelper_Write<unsigned int>@<eax>(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3@<ebx>,
        void *a4,
        unsigned __int16 *a5,
        int a6)
{
  void *v8; // eax
  void *v9; // esi
  char *v10; // eax
  int v11; // esi
  void *v12; // eax
  char *v13; // ecx
  int v14; // eax
  int v15; // edx
  int v16; // ebx
  __int16 v17; // si
  void *v18; // eax
  char *v19; // ecx
  int v20; // eax
  int v21; // edx
  int v22; // edi
  __int16 v23; // si
  size_t v24; // [esp-4h] [ebp-220h]
  size_t v25; // [esp-4h] [ebp-220h]
  unsigned int v26; // [esp-4h] [ebp-220h]
  const char *v27; // [esp+0h] [ebp-21Ch]
  char *v28; // [esp+4h] [ebp-218h]
  size_t *v29; // [esp+4h] [ebp-218h]
  int v30; // [esp+4h] [ebp-218h]
  wchar_t v31[2]; // [esp+8h] [ebp-214h] BYREF
  wchar_t psz[2]; // [esp+Ch] [ebp-210h] BYREF
  char v33[4]; // [esp+10h] [ebp-20Ch] BYREF
  unsigned int v34; // [esp+14h] [ebp-208h] BYREF
  unsigned __int16 v35[256]; // [esp+18h] [ebp-204h] BYREF

  v34 = a2;
  if ( a4 )
  {
    v8 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *, int, char *))(*(_DWORD *)a4 + 16))(
                   *(_DWORD *)(*(_DWORD *)a4 + 16),
                   a4,
                   &v34,
                   4,
                   v33);
    v9 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v8,
        HIDWORD(v24),
        v28,
        *(int *)v31);
      return (int)v9;
    }
    a2 = v34;
  }
  LODWORD(v24) = a3;
  if ( !a1 || !a5 )
    return 0;
  v10 = (char *)StringCchPrintfW(v35, 0x100u, a5, a2);
  v11 = v10 + 2147024774 != 0 ? (unsigned int)v10 : 0;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v10 + 2147024774 != 0 ? v10 : 0,
      a3,
      (const char *)HIDWORD(v24),
      (int)v28);
    return v11;
  }
  v12 = (void *)StringLengthWorkerW_1(psz, v24, (size_t *)v28);
  if ( (int)v12 >= 0 )
  {
    v13 = (char *)(a1 + 2 * *(_DWORD *)psz);
    v14 = 64000 - *(_DWORD *)psz;
    if ( *(_DWORD *)psz == 64000 )
      goto LABEL_30;
    v15 = 2147483646;
    v16 = (char *)v35 - v13;
    do
    {
      if ( !v15 )
        break;
      v17 = *(_WORD *)&v13[v16];
      if ( !v17 )
        break;
      *(_WORD *)v13 = v17;
      v13 += 2;
      --v15;
      --v14;
    }
    while ( v14 );
    if ( !v14 )
LABEL_30:
      v13 -= 2;
    *(_WORD *)v13 = 0;
    v12 = v14 != 0 ? 0 : (void *)-2147024774;
  }
  v11 = v12 != (void *)-2147024774 ? (unsigned int)v12 : 0;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v12 != (void *)-2147024774 ? v12 : 0,
      v25,
      (const char *)HIDWORD(v25),
      (int)v29);
    return v11;
  }
  v18 = (void *)StringLengthWorkerW_1(v31, v25, v29);
  if ( (int)v18 >= 0 )
  {
    v19 = (char *)(a1 + 2 * *(_DWORD *)v31);
    v20 = 64000 - *(_DWORD *)v31;
    if ( *(_DWORD *)v31 == 64000 )
      goto LABEL_27;
    v21 = 2147483646;
    v22 = (char *)L"\r\n" - v19;
    do
    {
      if ( !v21 )
        break;
      v23 = *(_WORD *)&v19[v22];
      if ( !v23 )
        break;
      *(_WORD *)v19 = v23;
      v19 += 2;
      --v21;
      --v20;
    }
    while ( v20 );
    if ( !v20 )
LABEL_27:
      v19 -= 2;
    *(_WORD *)v19 = 0;
    v18 = v20 != 0 ? 0 : (void *)-2147024774;
  }
  v11 = v18 != (void *)-2147024774 ? (unsigned int)v18 : 0;
  if ( v11 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    v18 != (void *)-2147024774 ? v18 : 0,
    v26,
    v27,
    v30);
  return v11;
}
