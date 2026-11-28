/*
 * XREFs of ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z @ 0x1801D78BC
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x1801CF7D8 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x1801D09CC (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 */

__int64 __fastcall CCDBurn::_UserChoseMastered(const unsigned __int16 *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)CCDBurn::_GetCachedMediaInfo(a1, L"Mastered", &v3, 4u) >= 0 )
    return v3;
  return v1;
}
