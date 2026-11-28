/*
 * XREFs of ?GetFlags@CUICommandObject@@UEAAJPEAH@Z @ 0x1801E73A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommandObject::GetFlags(CUICommandObject *this, int *a2)
{
  return (*(__int64 (__fastcall **)(char *, int *))(*((_QWORD *)this - 2) + 104LL))((char *)this - 16, a2);
}
