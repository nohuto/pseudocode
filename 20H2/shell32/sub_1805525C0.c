/*
 * XREFs of sub_1805525C0 @ 0x1805525C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A41B8 @ 0x1800A41B8 (sub_1800A41B8.c)
 *     sub_18051ABBC @ 0x18051ABBC (sub_18051ABBC.c)
 *     sub_18054A4C0 @ 0x18054A4C0 (sub_18054A4C0.c)
 */

int __fastcall sub_1805525C0(__int64 a1)
{
  int result; // eax
  HWND v3; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    sub_18051ABBC(a1 + 272);
    sub_1800A41B8(*(_QWORD *)(a1 + 16), (__int64)sub_1800A87A0, 4409422LL);
  }
  result = sub_18054A4C0(a1);
  v3 = *(HWND *)(a1 + 312);
  if ( v3 )
  {
    result = DestroyWindow(v3);
    *(_QWORD *)(a1 + 312) = 0LL;
  }
  return result;
}
