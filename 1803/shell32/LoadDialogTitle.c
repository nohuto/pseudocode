/*
 * XREFs of LoadDialogTitle @ 0x180477A70
 * Callers:
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x180191350 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall LoadDialogTitle(__int64 a1, __int64 a2, char *a3)
{
  HMODULE v3; // rbx
  unsigned int v5; // edi
  HRSRC Resource; // rax
  HGLOBAL v7; // rax
  void *v8; // rbx
  char *v9; // rax

  v3 = g_hinst;
  *(_WORD *)a3 = 0;
  v5 = -2147467259;
  Resource = FindResourceExW(v3, (LPCWSTR)5, (LPCWSTR)0x464, 0);
  if ( Resource )
  {
    v7 = LoadResource(v3, Resource);
    v8 = v7;
    if ( v7 )
    {
      v9 = (char *)LockResource(v7);
      if ( v9 && *(_WORD *)v9 == 1 && *((_WORD *)v9 + 1) == 0xFFFF && !*((_WORD *)v9 + 13) && !*((_WORD *)v9 + 14) )
        v5 = StringCchCopyW(a3, 25LL, v9 + 30);
      FreeResource(v8);
    }
  }
  return v5;
}
