/*
 * XREFs of sub_18001E8A0 @ 0x18001E8A0
 * Callers:
 *     sub_18001E590 @ 0x18001E590 (sub_18001E590.c)
 *     sub_18001E700 @ 0x18001E700 (sub_18001E700.c)
 *     sub_18001E7B0 @ 0x18001E7B0 (sub_18001E7B0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18001E8A0(PCNZWCH lpString1, _QWORD *a2, _QWORD *a3)
{
  char v3; // bl
  PWSTR v7; // rax
  PWSTR v8; // r14

  v3 = 0;
  *a2 = 0LL;
  *a3 = 0LL;
  if ( lpString1 )
  {
    v7 = StrChrW_0(lpString1, 0x5Cu);
    v8 = v7;
    if ( v7 )
    {
      *v7 = 0;
      if ( CompareStringW(0x7Fu, 1u, lpString1, -1, L"HKEY_LOCAL_MACHINE", -1) == 2 )
      {
        *a2 = -2147483646LL;
      }
      else if ( CompareStringW(0x7Fu, 1u, lpString1, -1, L"HKEY_CLASSES_ROOT", -1) == 2 )
      {
        *a2 = 0xFFFFFFFF80000000uLL;
      }
      else if ( CompareStringW(0x7Fu, 1u, lpString1, -1, L"HKEY_CURRENT_USER", -1) == 2 )
      {
        *a2 = -2147483647LL;
      }
      *v8 = 92;
      if ( *a2 )
      {
        v3 = 1;
        *a3 = v8 + 1;
      }
    }
  }
  return v3;
}
