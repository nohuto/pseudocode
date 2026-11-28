/*
 * XREFs of ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x18016B9EC
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18016B600 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180123BDC (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x18016ACF8 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ??4?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18016AF20 (--4-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18016C078 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetGlobalStringFromGameConfigStore(__int64 a1, __int64 a2, HSTRING *a3)
{
  unsigned int v5; // edi
  unsigned __int16 *v6; // rbx
  int v7; // eax
  void **unique; // rax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  unsigned int v13[2]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-C8h] BYREF
  void *v15[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v16[128]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  v15[1] = (void *)-2LL;
  memset_0(v16, 0, sizeof(v16));
  v13[0] = 256;
  v5 = 0;
  v6 = 0LL;
  v14 = 0LL;
  Windows::Internal::String::Release(a3);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16) + 80LL))(
         *(_QWORD *)(a1 + 16),
         5LL,
         v16,
         v13);
  if ( v7 == -2147024774 )
  {
    unique = (void **)wil::make_unique_nothrow<unsigned short [0]>(v15, (unsigned __int64)v13[0] >> 1);
    wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::operator=((void **)&v14, unique);
    operator delete[](v15[0]);
    v6 = v14;
    if ( !v14 )
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x547,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_11;
    }
    if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16) + 80LL))(
           *(_QWORD *)(a1 + 16),
           5LL,
           v14,
           v13) >= 0 )
    {
      v9 = Windows::Internal::String::Initialize((Windows::Internal::String *)a3, v6, v13[0]);
      v10 = retaddr;
      if ( v9 < 0 )
      {
        v11 = 1355LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          v10,
          (void *)v11,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v9);
      }
    }
  }
  else if ( v7 >= 0 )
  {
    v9 = Windows::Internal::String::Initialize((Windows::Internal::String *)a3, v16, v13[0]);
    v10 = retaddr;
    if ( v9 < 0 )
    {
      v11 = 1360LL;
      goto LABEL_10;
    }
  }
LABEL_11:
  operator delete[](v6);
  return v5;
}
