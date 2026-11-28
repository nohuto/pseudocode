/*
 * XREFs of sub_1804A5F90 @ 0x1804A5F90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043A280 @ 0x18043A280 (sub_18043A280.c)
 *     sub_18043A480 @ 0x18043A480 (sub_18043A480.c)
 *     sub_1804A77B4 @ 0x1804A77B4 (sub_1804A77B4.c)
 *     sub_1804A791C @ 0x1804A791C (sub_1804A791C.c)
 *     sub_1804A7B24 @ 0x1804A7B24 (sub_1804A7B24.c)
 *     sub_1804A7CD8 @ 0x1804A7CD8 (sub_1804A7CD8.c)
 *     sub_1804A7FDC @ 0x1804A7FDC (sub_1804A7FDC.c)
 */

__int64 __fastcall sub_1804A5F90(__int64 a1, int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // esi
  bool v5; // zf
  unsigned int v7; // edi

  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    if ( a2 == 1 )
      return (unsigned int)sub_1804A77B4();
    return (unsigned int)-2147024809;
  }
  if ( *(_DWORD *)(a1 + 1096) != 2 )
    return (unsigned int)-2147024809;
  v3 = *(_DWORD *)(a1 + 1620);
  v4 = 0;
  if ( !v3 )
  {
    v5 = a2 == 4;
    if ( a2 != 4 )
    {
      if ( a2 != 8 )
      {
        if ( a2 == 16 )
          return (unsigned int)sub_1804A7FDC(a1, a3);
        return (unsigned int)-2147024809;
      }
      v5 = 0;
    }
    LOBYTE(v4) = v5;
    return (unsigned int)sub_1804A7CD8(a1, v4);
  }
  v7 = -2147024809;
  if ( v3 == 4 && a2 == 32 )
    return (unsigned int)sub_1804A7B24(a1, a3);
  return v7;
}
