/*
 * XREFs of ?IsProtectedProcess@@YAHPEAX@Z @ 0x18007B2DC
 * Callers:
 *     AppXPostSuccessExtension @ 0x18007B1F0 (AppXPostSuccessExtension.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsProtectedProcess(void *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp-48h] BYREF
  __int128 v3; // [rsp+38h] [rbp-40h]
  __int128 v4; // [rsp+48h] [rbp-30h]
  __int128 v5; // [rsp+58h] [rbp-20h]
  __int64 v6; // [rsp+68h] [rbp-10h]

  v2 = 64LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( NtQueryInformationProcess(a1, ProcessBasicInformation, &v2, 0x40u, 0LL) < 0 )
    return 0LL;
  result = 1LL;
  if ( (v6 & 1) == 0 )
    return 0LL;
  return result;
}
