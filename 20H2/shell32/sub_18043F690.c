/*
 * XREFs of sub_18043F690 @ 0x18043F690
 * Callers:
 *     sub_1804A5A10 @ 0x1804A5A10 (sub_1804A5A10.c)
 *     sub_1804A6D10 @ 0x1804A6D10 (sub_1804A6D10.c)
 *     sub_1804A827C @ 0x1804A827C (sub_1804A827C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043FA20 @ 0x18043FA20 (sub_18043FA20.c)
 */

_BOOL8 __fastcall sub_18043F690(__int64 a1, __int64 a2, const WCHAR *a3)
{
  BOOL v5; // ebx
  HKEY v6; // rax
  HKEY v7; // rsi

  v5 = 0;
  v6 = (HKEY)sub_18043FA20(a1, a2, 0LL, 0xFFFFFFFFLL);
  v7 = v6;
  if ( v6 )
  {
    v5 = RegDeleteValueW(v6, a3) == 0;
    (*(void (__fastcall **)(__int64, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v7);
  }
  return v5;
}
