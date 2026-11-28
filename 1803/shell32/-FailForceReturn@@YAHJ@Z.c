/*
 * XREFs of ?FailForceReturn@@YAHJ@Z @ 0x1800DE5B4
 * Callers:
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18005938C (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     SimpleToRealIDListWithContext @ 0x1804805EC (SimpleToRealIDListWithContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FailForceReturn(int a1)
{
  bool v1; // zf

  if ( a1 > -2147024672 )
  {
    if ( a1 == -2147024542 || a1 == -2147023696 || a1 == -2147023693 || a1 == -2147023673 || a1 == -2147023652 )
      return 1LL;
    v1 = a1 == -2144927486;
    goto LABEL_11;
  }
  if ( a1 == -2147024672 || a1 == -2147221008 )
    return 1LL;
  if ( a1 <= -2147024895 )
    return 0LL;
  if ( a1 <= -2147024893 || a1 == -2147024891 )
    return 1LL;
  if ( a1 <= -2147024883 )
    return 0LL;
  if ( a1 > -2147024881 && a1 != -2147024843 )
  {
    v1 = a1 == -2147024829;
LABEL_11:
    if ( !v1 )
      return 0LL;
  }
  return 1LL;
}
