/*
 * XREFs of sub_18027D934 @ 0x18027D934
 * Callers:
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_18027F888 @ 0x18027F888 (sub_18027F888.c)
 *     sub_18027FA70 @ 0x18027FA70 (sub_18027FA70.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_18027D934(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &unk_180604DC8, a2);
}
