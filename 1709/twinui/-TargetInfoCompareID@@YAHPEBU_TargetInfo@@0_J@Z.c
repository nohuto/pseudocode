/*
 * XREFs of ?TargetInfoCompareID@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18047DCAC
 * Callers:
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z @ 0x18047DC2C (-Search@-$CDSA_Base@U_TargetInfo@@@@QEBAHPEBU_TargetInfo@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TargetInfoCompareID(const _TargetInfo *p1, const _TargetInfo *p2, __int64 lParam)
{
  __int64 result; // rax

  result = 0LL;
  if ( p1 )
    LODWORD(lParam) = p1->id;
  if ( (_DWORD)lParam != p2->id )
    return (unsigned int)lParam < p2->id ? -1 : 1;
  return result;
}
