/*
 * XREFs of ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x180504CC0
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800311F0 (Str_SetPtrW.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x180505944 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x180505990 (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::Filter(CFolderItems *this, __int64 a2, unsigned __int16 *a3)
{
  int v4; // edx
  __int64 v5; // rcx
  int v6; // edi
  const WCHAR *v7; // r8

  v6 = CFolderItems::_SecurityCheck(this);
  if ( v6 >= 0 )
  {
    *(_DWORD *)(v5 + 116) = v4;
    g_pfn_Str_SetPtrW((LPWSTR *)(v5 + 120), v7);
    CFolderItems::_ResetIDListArray(this);
  }
  return (unsigned int)v6;
}
