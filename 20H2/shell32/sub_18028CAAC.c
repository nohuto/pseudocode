/*
 * XREFs of sub_18028CAAC @ 0x18028CAAC
 * Callers:
 *     sub_1804AD274 @ 0x1804AD274 (sub_1804AD274.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_18028C120 @ 0x18028C120 (sub_18028C120.c)
 *     sub_1805584F0 @ 0x1805584F0 (sub_1805584F0.c)
 */

__int64 __fastcall sub_18028CAAC(IID *ObjectCLSID, __int64 a2, __int64 a3, __int64 a4, LPVOID *a5)
{
  int v6; // ebx
  HANDLE CurrentThread; // rax

  *a5 = 0LL;
  if ( (unsigned int)sub_18028C120((__int64)ObjectCLSID) )
  {
    return (unsigned int)sub_180059254(ObjectCLSID, 0LL, 4u, 1, 3, (IID *)&stru_18060F530, a5);
  }
  else
  {
    *a5 = 0LL;
    if ( ImpersonateSelf(SecurityImpersonation) || (v6 = sub_180036360(), v6 >= 0) )
    {
      CurrentThread = GetCurrentThread();
      v6 = sub_1805584F0(CurrentThread);
      if ( v6 >= 0 )
        v6 = sub_180059254(ObjectCLSID, 0LL, 0x100004u, 1, 3, (IID *)&stru_18060F530, a5);
      if ( !RevertToSelf() )
        RaiseException(0x40000015u, 1u, 0, 0LL);
    }
  }
  return (unsigned int)v6;
}
