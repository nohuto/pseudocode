/*
 * XREFs of sub_1802F3750 @ 0x1802F3750
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     sub_1802F102C @ 0x1802F102C (sub_1802F102C.c)
 */

__int64 __fastcall sub_1802F3750(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 v2; // rbx
  int v5; // ebx

  *(_DWORD *)(a1 + 96) = 0;
  v2 = a1 + 328;
  PropVariantClear((PROPVARIANT *)(a1 + 328));
  v5 = sub_18002BEC8(a2, v2);
  if ( v5 >= 0 )
    sub_1802F102C(a1, *(HWND *)(a1 + 120));
  return (unsigned int)v5;
}
