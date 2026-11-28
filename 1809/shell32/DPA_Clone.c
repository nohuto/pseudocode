/*
 * XREFs of DPA_Clone @ 0x18052D670
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EFD24 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x18050656C (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     DPA_CreateEx @ 0x18052D700 (DPA_CreateEx.c)
 *     DPA_Grow @ 0x18052D800 (DPA_Grow.c)
 */

HDPA __stdcall DPA_Clone(const HDPA hdpa, HDPA hdpaNew)
{
  int v2; // esi
  HDPA v3; // rbx
  void *v6; // rcx

  v2 = 0;
  v3 = hdpaNew;
  if ( !hdpaNew )
  {
    v3 = DPA_CreateEx(*((_DWORD *)hdpa + 7), *((HANDLE *)hdpa + 2));
    if ( !v3 )
      return 0LL;
    v2 = 1;
  }
  if ( !DPA_Grow(v3, *((_DWORD *)hdpa + 6)) )
  {
    if ( v2 )
      DPA_Destroy(v3);
    return 0LL;
  }
  v6 = (void *)*((_QWORD *)v3 + 1);
  *(_DWORD *)v3 = *(_DWORD *)hdpa;
  memcpy_0(v6, *((const void **)hdpa + 1), 8LL * *(int *)hdpa);
  return v3;
}
