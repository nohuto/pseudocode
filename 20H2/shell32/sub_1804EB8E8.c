/*
 * XREFs of sub_1804EB8E8 @ 0x1804EB8E8
 * Callers:
 *     sub_1804EB980 @ 0x1804EB980 (sub_1804EB980.c)
 * Callees:
 *     sub_1804EBA4C @ 0x1804EBA4C (sub_1804EBA4C.c)
 *     sub_1804EBC2C @ 0x1804EBC2C (sub_1804EBC2C.c)
 *     sub_1804EBD88 @ 0x1804EBD88 (sub_1804EBD88.c)
 */

__int64 __fastcall sub_1804EB8E8(HWND *a1, HWND a2, int a3, int a4, __int64 a5)
{
  unsigned int v5; // r10d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d

  v5 = 0;
  v7 = a3 - 2;
  if ( !v7 )
  {
    if ( *a1 )
      *a1 = 0LL;
    return 1;
  }
  v8 = v7 - 76;
  if ( v8 )
  {
    v9 = v8 - 194;
    if ( !v9 )
    {
      *a1 = a2;
      sub_1804EBA4C();
      SetFocus(a2);
      return 1;
    }
    if ( v9 == 1 && !HIWORD(a4) )
    {
      sub_1804EBD88(a1, (unsigned __int16)a4);
      return 1;
    }
  }
  else if ( *(_DWORD *)(a5 + 16) == -202 )
  {
    if ( *a1 )
      sub_1804EBC2C();
    return 1;
  }
  return v5;
}
