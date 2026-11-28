/*
 * XREFs of ?_CheckForCurrentGroup@@YAXPEAU_DDECONV@@@Z @ 0x18042377C
 * Callers:
 *     ?DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x180420D50 (-DDE_AddItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804211B0 (-DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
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
