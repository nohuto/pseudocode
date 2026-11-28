/*
 * XREFs of ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x18047DC90
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18047DD1C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SourceInfoCompareID(const _SourceInfo *p1, const _SourceInfo *p2, __int64 lParam)
{
  __int64 result; // rax

  result = 0LL;
  if ( p1 )
    LODWORD(lParam) = p1->id;
  if ( (_DWORD)lParam != p2->id )
  {
    result = 0xFFFFFFFFLL;
    if ( (int)lParam >= p2->id )
      return 1LL;
  }
  return result;
}
