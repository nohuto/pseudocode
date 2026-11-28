/*
 * XREFs of _HashAssociation @ 0x18008562C
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800852F8 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18004AAD4 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     SHGetUserSid @ 0x1800627C8 (SHGetUserSid.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall HashAssociation(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        struct _SYSTEMTIME *a3,
        unsigned __int16 **a4)
{
  int v8; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  hMem = 0LL;
  v8 = SHGetUserSid(a1, (LPWSTR *)&hMem);
  if ( v8 >= 0 )
    v8 = HashAssociation((const unsigned __int16 *)hMem, a1, a2, a3, a4);
  if ( hMem )
    LocalFree(hMem);
  return (unsigned int)v8;
}
