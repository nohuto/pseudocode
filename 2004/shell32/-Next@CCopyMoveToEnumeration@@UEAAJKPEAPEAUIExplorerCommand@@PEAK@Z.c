/*
 * XREFs of ?Next@CCopyMoveToEnumeration@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804BF650
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z @ 0x1804C04E0 (-_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CCopyMoveToEnumeration::Next(
        CCopyMoveToEnumeration *this,
        __int64 a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 result; // rax

  if ( a4 )
    *a4 = 0;
  result = CCopyMoveToEnumeration::_GetNextSubCommand(this, a3);
  if ( !(_DWORD)result )
  {
    if ( a4 )
      *a4 = 1;
  }
  return result;
}
