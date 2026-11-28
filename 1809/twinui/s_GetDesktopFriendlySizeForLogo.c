/*
 * XREFs of s_GetDesktopFriendlySizeForLogo @ 0x18028A940
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x180256820 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_GetDesktopFriendlySizeForLogo(__int64 a1, __int64 a2, int *a3, _QWORD *a4)
{
  int v4; // eax
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp+20h]

  *a4 = 0LL;
  v4 = 24;
  if ( *a3 > 24 )
  {
    if ( *a3 > 34 )
    {
      v4 = 48;
      if ( *a3 > 48 )
        v4 = 64;
    }
    else
    {
      v4 = 32;
    }
  }
  LODWORD(v6) = v4;
  HIDWORD(v6) = v4;
  result = v6;
  *a4 = v6;
  return result;
}
