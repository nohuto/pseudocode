/*
 * XREFs of ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x180405CC0
 * Callers:
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x180405C04 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x180405D58 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

__int64 __fastcall ScaleFactorInfo::SqmScaleFactorChanged(int a1, int a2)
{
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  result = WinSqmIsOptedIn();
  if ( (_DWORD)result )
  {
    v7 = 0LL;
    DWORD2(v7) = 0;
    v5 = 0LL;
    DWORD2(v5) = a1;
    v6 = 0LL;
    LODWORD(v5) = 1;
    DWORD2(v6) = a2;
    LODWORD(v6) = 1;
    LODWORD(v7) = 1;
    return WinSqmAddToStream(0LL, 12035LL, 3LL, &v5);
  }
  return result;
}
