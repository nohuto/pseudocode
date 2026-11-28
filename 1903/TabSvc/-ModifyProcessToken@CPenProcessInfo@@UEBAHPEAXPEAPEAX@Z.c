/*
 * XREFs of ?ModifyProcessToken@CPenProcessInfo@@UEBAHPEAXPEAPEAX@Z @ 0x18000BBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenProcessInfo::ModifyProcessToken(CPenProcessInfo *this, void *a2, void **a3)
{
  if ( !a3 )
    return 0LL;
  *a3 = a2;
  return 1LL;
}
