/*
 * XREFs of sub_18043F8D0 @ 0x18043F8D0
 * Callers:
 *     sub_180497A3C @ 0x180497A3C (sub_180497A3C.c)
 *     sub_1804A5C40 @ 0x1804A5C40 (sub_1804A5C40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043FA20 @ 0x18043FA20 (sub_18043FA20.c)
 */

__int64 __fastcall sub_18043F8D0(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v5; // ebx
  HKEY v6; // rax
  HKEY v7; // rsi

  v5 = 0;
  v6 = (HKEY)sub_18043FA20(a1, a2, 0LL, 0xFFFFFFFFLL);
  v7 = v6;
  if ( v6 )
  {
    LOBYTE(v5) = RegQueryValueExW(v6, a3, 0LL, 0LL, 0LL, 0LL) == 0;
    (*(void (__fastcall **)(__int64, HKEY))(*(_QWORD *)a1 + 64LL))(a1, v7);
  }
  return v5;
}
