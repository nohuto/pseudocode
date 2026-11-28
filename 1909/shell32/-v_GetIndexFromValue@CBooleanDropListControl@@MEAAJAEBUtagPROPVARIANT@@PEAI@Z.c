/*
 * XREFs of ?v_GetIndexFromValue@CBooleanDropListControl@@MEAAJAEBUtagPROPVARIANT@@PEAI@Z @ 0x1802C1CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBooleanDropListControl::v_GetIndexFromValue(
        CBooleanDropListControl *this,
        const struct tagPROPVARIANT *a2,
        BOOL *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = PropVariantToBooleanWithDefault(a2, 0);
  result = 0LL;
  *a3 = v4;
  return result;
}
