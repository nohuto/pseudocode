/*
 * XREFs of GetCurrentPackageInfo2 @ 0x18005FD80
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageInfo3 @ 0x1800603E0 (GetCurrentPackageInfo3.c)
 */

__int64 __fastcall GetCurrentPackageInfo2(int a1, int a2, int a3, int a4, unsigned int *a5)
{
  __int64 result; // rax

  result = GetCurrentPackageInfo3(a1, a2, a3, a4, a5);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
