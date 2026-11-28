/*
 * XREFs of ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x180494BF8
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180491F60 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804923D0 (-DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall _CheckForCurrentGroup(struct _DDECONV *a1)
{
  char *v1; // rbx
  int v2; // edi

  v1 = (char *)a1 + 48;
  if ( !*((_WORD *)a1 + 24) )
  {
    v2 = -2147467259;
    AcquireSRWLockShared(&g_srwLastGroup);
    if ( g_pszLastGroupName )
      v2 = StringCchCopyW(v1, 260LL, (char *)g_pszLastGroupName);
    ReleaseSRWLockShared(&g_srwLastGroup);
    if ( v2 < 0 )
      SHGetFolderPathEx(&FOLDERID_Programs, 0x8000LL, 0LL, v1, 260);
  }
}
