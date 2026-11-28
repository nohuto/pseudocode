/*
 * XREFs of ??$StreamHelper_Write@UtagPOINTF@@@@YGJUtagPOINTF@@PAGPAUIStream@@PBG3@Z @ 0x69933ECD
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z @ 0x69950860 (-Serialize@IconGridItemWorker@@UAGJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     StringLengthWorkerW_1 @ 0x699386D0 (StringLengthWorkerW_1.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall StreamHelper_Write<tagPOINTF>(int a1, int a2, unsigned __int16 *a3, int a4, unsigned int a5, int a6)
{
  int v7; // ecx
  unsigned int v8; // esi
  int v9; // edi
  void *v10; // eax
  int v11; // esi
  char *v12; // eax
  void *v13; // eax
  char *v14; // ecx
  int v15; // eax
  int v16; // edx
  int v17; // ebx
  __int16 v18; // si
  void *v19; // eax
  char *v20; // ecx
  int v21; // eax
  int v22; // edx
  int v23; // ebx
  __int16 v24; // si
  size_t v26; // [esp+0h] [ebp-224h]
  size_t v27; // [esp+0h] [ebp-224h]
  unsigned int v28; // [esp+0h] [ebp-224h]
  const char *v29; // [esp+4h] [ebp-220h]
  size_t *v30; // [esp+8h] [ebp-21Ch]
  size_t *v31; // [esp+8h] [ebp-21Ch]
  int v32; // [esp+8h] [ebp-21Ch]
  wchar_t v33[2]; // [esp+Ch] [ebp-218h] BYREF
  wchar_t psz[2]; // [esp+10h] [ebp-214h] BYREF
  char v35[4]; // [esp+14h] [ebp-210h] BYREF
  unsigned int v36; // [esp+18h] [ebp-20Ch] BYREF
  int v37; // [esp+1Ch] [ebp-208h]
  unsigned __int16 v38[256]; // [esp+20h] [ebp-204h] BYREF

  v7 = a4;
  *(_DWORD *)v33 = a1;
  *(_DWORD *)psz = a4;
  v8 = a5;
  v36 = a5;
  v9 = a6;
  v37 = a6;
  if ( a2 )
  {
    v10 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *, int, char *))(*(_DWORD *)a2 + 16))(
                    *(_DWORD *)(*(_DWORD *)a2 + 16),
                    a2,
                    &v36,
                    8,
                    v35);
    v11 = (int)v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v10,
        v26,
        (const char *)HIDWORD(v26),
        (int)v30);
      return v11;
    }
    v9 = v37;
    v8 = v36;
    v7 = *(_DWORD *)psz;
  }
  if ( !a1 || !a3 )
    return 0;
  if ( v7 )
  {
    v12 = (char *)StringCchPrintfW(v38, 0x100u, a3, v7);
    v11 = v12 + 2147024774 != 0 ? (unsigned int)v12 : 0;
    if ( v11 >= 0 )
      goto LABEL_8;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v12 + 2147024774 != 0 ? v12 : 0,
      v26,
      (const char *)HIDWORD(v26),
      (int)v30);
    return v11;
  }
  v12 = (char *)StringCchPrintfW(v38, 0x100u, a3, v8, v9);
  v11 = v12 + 2147024774 != 0 ? (unsigned int)v12 : 0;
  if ( v11 < 0 )
    goto LABEL_33;
LABEL_8:
  v13 = (void *)StringLengthWorkerW_1(psz, v26, v30);
  if ( (int)v13 >= 0 )
  {
    v14 = (char *)(a1 + 2 * *(_DWORD *)psz);
    v15 = 64000 - *(_DWORD *)psz;
    if ( *(_DWORD *)psz == 64000 )
      goto LABEL_34;
    v16 = 2147483646;
    v17 = (char *)v38 - v14;
    do
    {
      if ( !v16 )
        break;
      v18 = *(_WORD *)&v14[v17];
      if ( !v18 )
        break;
      *(_WORD *)v14 = v18;
      v14 += 2;
      --v16;
      --v15;
    }
    while ( v15 );
    a1 = *(_DWORD *)v33;
    if ( !v15 )
LABEL_34:
      v14 -= 2;
    *(_WORD *)v14 = 0;
    v13 = v15 != 0 ? 0 : (void *)-2147024774;
  }
  v11 = v13 != (void *)-2147024774 ? (unsigned int)v13 : 0;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v13 != (void *)-2147024774 ? v13 : 0,
      v27,
      (const char *)HIDWORD(v27),
      (int)v31);
  }
  else
  {
    v19 = (void *)StringLengthWorkerW_1(v33, v27, v31);
    if ( (int)v19 >= 0 )
    {
      v20 = (char *)(a1 + 2 * *(_DWORD *)v33);
      v21 = 64000 - *(_DWORD *)v33;
      if ( *(_DWORD *)v33 == 64000 )
        goto LABEL_27;
      v22 = 2147483646;
      v23 = (char *)L"\r\n" - v20;
      do
      {
        if ( !v22 )
          break;
        v24 = *(_WORD *)&v20[v23];
        if ( !v24 )
          break;
        *(_WORD *)v20 = v24;
        v20 += 2;
        --v22;
        --v21;
      }
      while ( v21 );
      if ( !v21 )
LABEL_27:
        v20 -= 2;
      *(_WORD *)v20 = 0;
      v19 = v21 != 0 ? 0 : (void *)-2147024774;
    }
    v11 = v19 != (void *)-2147024774 ? (unsigned int)v19 : 0;
    if ( v11 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      v19 != (void *)-2147024774 ? v19 : 0,
      v28,
      v29,
      v32);
  }
  return v11;
}
