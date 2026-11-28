/*
 * XREFs of sub_1800EA028 @ 0x1800EA028
 * Callers:
 *     sub_1800EB8C8 @ 0x1800EB8C8 (sub_1800EB8C8.c)
 *     sub_18051D5B0 @ 0x18051D5B0 (sub_18051D5B0.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall sub_1800EA028(_QWORD *a1)
{
  _UNKNOWN **result; // rax
  __int64 v2; // rcx

  result = &off_18059D070;
  *a1 = &off_18059D070;
  v2 = a1[1];
  if ( v2 )
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
