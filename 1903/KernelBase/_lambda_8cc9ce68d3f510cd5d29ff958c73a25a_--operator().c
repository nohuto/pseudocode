/*
 * XREFs of _lambda_8cc9ce68d3f510cd5d29ff958c73a25a_::operator() @ 0x18008F80C
 * Callers:
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180045310 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180044D24 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180045C84 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 */

__int64 __fastcall lambda_8cc9ce68d3f510cd5d29ff958c73a25a_::operator()(__int64 a1)
{
  int UserSidFromToken; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = 0LL;
  UserSidFromToken = Common::SidHelper::GetUserSidFromToken(**(HANDLE **)a1, &P);
  v3 = UserSidFromToken;
  if ( UserSidFromToken >= 0 )
  {
    UserSidFromToken = Common::SidHelper::ConvertSidToString(P, *(struct Common::StringBuffer **)(a1 + 8));
    v3 = UserSidFromToken;
    if ( UserSidFromToken >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 140LL;
  }
  else
  {
    v4 = 139LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)UserSidFromToken);
LABEL_7:
  Common::GlobalHeap::Free(P);
  return v3;
}
