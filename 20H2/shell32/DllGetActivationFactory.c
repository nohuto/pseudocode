/*
 * XREFs of DllGetActivationFactory @ 0x1801BC360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801B9A80 @ 0x1801B9A80 (sub_1801B9A80.c)
 */

__int64 __fastcall DllGetActivationFactory(HSTRING a1, _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx

  v4 = sub_1801B9A80();
  return sub_1801B911C((__int64)v4, v5, a1, a2);
}
