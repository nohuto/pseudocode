/*
 * XREFs of ??$StreamHelper_Write@H@@YGJHPAGPAUIStream@@PBG2@Z @ 0x69938880
 * Callers:
 *     ?Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z @ 0x6992EC70 (-Serialize@DesktopData@@UAGJPAUIStream@@PAG@Z.c)
 *     ?Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z @ 0x69938750 (-Serialize@IconNameTable@@UAGJPAUIStream@@PAG@Z.c)
 *     ?WriteShift@WorkspaceData@@AAEJPAUIStream@@PAG@Z @ 0x699674BF (-WriteShift@WorkspaceData@@AAEJPAUIStream@@PAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__fastcall StreamHelper_Write<int>(unsigned int a1, _WORD *a2, va_list a3, unsigned __int16 *a4, int a5)
{
  void *v7; // eax
  void *v8; // esi
  int v9; // ecx
  _WORD *v10; // eax
  int v11; // edx
  char *v12; // eax
  int v13; // edi
  __int16 v14; // si
  int v15; // ecx
  _WORD *v16; // eax
  char *v17; // eax
  int v18; // edx
  int v19; // edi
  __int16 v20; // si
  int v21; // ebx
  unsigned int v22; // [esp+0h] [ebp-21Ch]
  const char *v23; // [esp+4h] [ebp-218h]
  int v24; // [esp+8h] [ebp-214h]
  char v26[4]; // [esp+10h] [ebp-20Ch] BYREF
  unsigned int v27; // [esp+14h] [ebp-208h] BYREF
  unsigned __int16 v28[256]; // [esp+18h] [ebp-204h] BYREF

  v27 = a1;
  if ( a3 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, va_list, unsigned int *, int, char *))(*(_DWORD *)a3 + 16))(
                   *(_DWORD *)(*(_DWORD *)a3 + 16),
                   a3,
                   &v27,
                   4,
                   v26);
    v8 = v7;
    if ( (int)v7 < 0 )
    {
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        v7,
        v22,
        v23,
        v24);
      return v8;
    }
    a1 = v27;
  }
  if ( !a2 || !a4 )
    return 0;
  v7 = (void *)StringCchPrintfW(a3, v28, 256, a4, a1);
  v8 = v7;
  if ( v7 != (void *)-2147024774 && (int)v7 < 0 )
    goto LABEL_32;
  v9 = 64000;
  v10 = a2;
  while ( *v10 )
  {
    ++v10;
    if ( !--v9 )
    {
      v21 = -2147024809;
      goto LABEL_17;
    }
  }
  v11 = 2147483646;
  v12 = (char *)&a2[64000 - v9];
  v21 = 0;
  v13 = (char *)v28 - v12;
  while ( v11 )
  {
    v14 = *(_WORD *)&v12[v13];
    if ( !v14 )
      break;
    *(_WORD *)v12 = v14;
    --v11;
    v12 += 2;
    if ( !--v9 )
    {
      v12 -= 2;
      v21 = -2147024774;
      break;
    }
  }
  *(_WORD *)v12 = 0;
  if ( v21 == -2147024774 )
    goto LABEL_18;
LABEL_17:
  if ( v21 < 0 )
    goto LABEL_31;
LABEL_18:
  v15 = 64000;
  v16 = a2;
  while ( *v16 )
  {
    ++v16;
    if ( !--v15 )
    {
      v21 = -2147024809;
      goto LABEL_30;
    }
  }
  v21 = 0;
  v17 = (char *)&a2[64000 - v15];
  v18 = 2147483646;
  v19 = (char *)L"\r\n" - v17;
  while ( v18 )
  {
    v20 = *(_WORD *)&v17[v19];
    if ( !v20 )
      break;
    *(_WORD *)v17 = v20;
    --v18;
    v17 += 2;
    if ( !--v15 )
    {
      v17 -= 2;
      v21 = -2147024774;
      break;
    }
  }
  *(_WORD *)v17 = 0;
  if ( v21 == -2147024774 )
    return 0;
LABEL_30:
  if ( v21 >= 0 )
    return 0;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (void *)v21,
    v22,
    v23,
    v24);
  return (void *)v21;
}
