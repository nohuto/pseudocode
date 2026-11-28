/*
 * XREFs of ?FindExtensionInfoByProgId@StateRepoHelpers@@YAJPEBG0PEAPEAUIExtensionInfo@Launch@Internal@System@Windows@@@Z @ 0x180201548
 * Callers:
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180201224 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsBannedFileExtension@@YAJPEBGPEAH@Z @ 0x180069610 (-IsBannedFileExtension@@YAJPEBGPEAH@Z.c)
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x18006A910 (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_240ad1e55153e620f5995d9e74d73af3___ @ 0x18020007C (Windows--Internal--ComTaskPool--QueueTask__lambda_240ad1e55153e620f5995d9e74d73af3___.c)
 */

__int64 __fastcall StateRepoHelpers::FindExtensionInfoByProgId(
        StateRepoHelpers *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct Windows::System::Internal::Launch::IExtensionInfo **a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 **v14; // [rsp+38h] [rbp-38h]
  const unsigned __int16 **v15; // [rsp+40h] [rbp-30h]
  StateRepoHelpers *v16; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  const unsigned __int16 *v20; // [rsp+90h] [rbp+20h] BYREF

  v20 = a3;
  v16 = this;
  v17 = a2;
  if ( a2 && *a2 == 46 )
  {
    if ( !StrCmpICW(a2, L".") )
      return 2147943555LL;
    v12 = 0;
    v6 = IsBannedFileExtension(v17, &v12, v4, v5);
    if ( v6 < 0 )
    {
      v7 = 227LL;
      goto LABEL_16;
    }
    if ( v12 )
      return 2147943555LL;
    this = v16;
  }
  if ( !StateRepoHelpers::QueryStateRepoForProgIdPresence(this, a2) )
    return 2147943555LL;
  v18 = -2147023741;
  *(_QWORD *)&v13 = &v18;
  *((_QWORD *)&v13 + 1) = &v16;
  v14 = &v17;
  v15 = &v20;
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_240ad1e55153e620f5995d9e74d73af3___(v9, v8, v10, &v13);
  if ( v6 >= 0 )
  {
    v6 = v18;
    if ( v18 == -2147023741 || v18 == -2147467238 || v18 >= 0 )
      return (unsigned int)v6;
    v7 = 256LL;
  }
  else
  {
    v7 = 251LL;
  }
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
