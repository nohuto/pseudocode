/*
 * XREFs of SHELL32_CDBurn_OnEject @ 0x18027ADA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z @ 0x1800ECDCC (-_GetCachedDriveInfoForDriveIndex@CCDBurn@@CAJHPEAGKPEAKPEAH2@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801B0EFC (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 */

__int64 __fastcall SHELL32_CDBurn_OnEject(__int64 a1, int a2, __int64 a3, unsigned int *a4)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int v6; // r8d
  int v7[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  result = CCDBurn::_GetCachedDriveInfoForDriveIndex(a2, (char *)v8, 0x104u, a4, v7, 0LL);
  if ( (int)result >= 0 )
  {
    if ( v7[0] )
      return CCDBurn::_DumpDiscInfo(v8, v5, v6);
  }
  return result;
}
