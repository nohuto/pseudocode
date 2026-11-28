/*
 * XREFs of ?CDPCreateUuid@@YA?AU_GUID@@XZ @ 0x180083840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall CDPCreateUuid(struct _GUID *__return_ptr retstr)
{
  *(_QWORD *)&retstr->Data1 = 0LL;
  *(_QWORD *)retstr->Data4 = 0LL;
  return retstr;
}
