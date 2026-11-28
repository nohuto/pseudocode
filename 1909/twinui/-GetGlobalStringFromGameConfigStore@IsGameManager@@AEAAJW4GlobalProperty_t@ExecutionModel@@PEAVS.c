/*
 * XREFs of ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180186CD8
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801868E0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180183480 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x180185CE8 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801873E0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetGlobalStringFromGameConfigStore(__int64 a1, __int64 a2, HSTRING *a3)
{
  int v5; // eax
  unsigned __int16 **unique; // rax
  unsigned __int16 *v7; // rbx
  void *v8; // rcx
  unsigned int v9; // edi
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // rdx
  unsigned int v14[2]; // [rsp+38h] [rbp-D0h] BYREF
  void *v15; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v16; // [rsp+48h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v18[128]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v17 = -2LL;
  memset_0(v18, 0, sizeof(v18));
  v14[0] = 256;
  v16 = 0LL;
  Windows::Internal::String::Release(a3);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16) + 80LL))(
         *(_QWORD *)(a1 + 16),
         5LL,
         v18,
         v14);
  if ( v5 != -2147024774 )
  {
    v7 = 0LL;
    if ( v5 < 0 )
      goto LABEL_13;
    v10 = Windows::Internal::String::Initialize((Windows::Internal::String *)a3, v18, v14[0]);
    v11 = retaddr;
    if ( v10 >= 0 )
      goto LABEL_13;
    v12 = 1384LL;
    goto LABEL_12;
  }
  unique = (unsigned __int16 **)wil::make_unique_nothrow<unsigned short [0]>(&v15, (unsigned __int64)v14[0] >> 1);
  v7 = *unique;
  *unique = 0LL;
  v16 = v7;
  v8 = v15;
  v15 = 0LL;
  if ( v8 )
    operator delete[](v8);
  if ( !v7 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55F,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_14;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16) + 80LL))(
         *(_QWORD *)(a1 + 16),
         5LL,
         v7,
         v14) >= 0 )
  {
    v10 = Windows::Internal::String::Initialize((Windows::Internal::String *)a3, v7, v14[0]);
    v11 = retaddr;
    if ( v10 < 0 )
    {
      v12 = 1379LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        v11,
        (void *)v12,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v10);
    }
  }
LABEL_13:
  v9 = 0;
LABEL_14:
  if ( v7 )
    operator delete[](v7);
  return v9;
}
