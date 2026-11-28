/*
 * XREFs of ?CopyAndAddRefObject@@YAXPEAXPEBXK@Z @ 0x1804F19A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CopyAndAddRefObject(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8

  v2 = *a2;
  *a1 = *a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
}
