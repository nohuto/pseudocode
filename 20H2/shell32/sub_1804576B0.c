/*
 * XREFs of sub_1804576B0 @ 0x1804576B0
 * Callers:
 *     sub_1804587E8 @ 0x1804587E8 (sub_1804587E8.c)
 *     sub_180458894 @ 0x180458894 (sub_180458894.c)
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

__int64 __fastcall sub_1804576B0(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, void *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rdi

  v2 = *a1;
  v4 = ***a1;
  sub_18001D3AC(a2);
  return v4(v2, &unk_180645270, a2);
}
