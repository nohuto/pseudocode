/*
 * XREFs of ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x1801BF834
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18004F250 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004F410 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCMIDMtoDFM(int a1, unsigned int *a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0LL;
  v3 = &unk_180581DC4;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    v2 = (unsigned int)(v2 + 1);
    v3 += 2;
    if ( (unsigned int)v2 >= 8 )
      return v4;
  }
  v4 = 0;
  *a2 = *((_DWORD *)&unk_180581DC0 + 2 * v2);
  return v4;
}
