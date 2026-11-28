/*
 * XREFs of _GetUserSidForHash @ 0x18011D298
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x18002EFA0 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x18003358C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetUserSidForHash(_QWORD *a1)
{
  *a1 = 0LL;
  return SHGetUserSid(a1, (LPWSTR *)a1);
}
