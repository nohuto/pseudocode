/*
 * XREFs of sub_1804A0B10 @ 0x1804A0B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A06A8 @ 0x1804A06A8 (sub_1804A06A8.c)
 *     sub_1804ADDFC @ 0x1804ADDFC (sub_1804ADDFC.c)
 */

__int64 __fastcall sub_1804A0B10(__int64 a1)
{
  void **v1; // rdi
  unsigned int v2; // ebx
  HWND *v3; // rcx

  v1 = (void **)(a1 + 40);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a1 + 32);
  v2 = 0;
  v3 = *(HWND **)(a1 + 40);
  if ( v3 )
  {
    if ( v3[4] )
    {
      ShowWindow(v3[4], 0);
      v3 = (HWND *)*v1;
    }
    v2 = sub_1804ADDFC(v3, 1028LL, 0LL, 0LL);
    sub_1804A06A8(v1);
  }
  return v2;
}
