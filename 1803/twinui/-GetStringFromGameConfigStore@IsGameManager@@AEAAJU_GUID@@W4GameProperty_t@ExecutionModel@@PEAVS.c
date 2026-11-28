/*
 * XREFs of ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180115958
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x180038060 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801150C0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180095B14 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180095B5C (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x18011431C (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ??4?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180114600 (--4-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetStringFromGameConfigStore(__int64 a1, __int128 *a2, unsigned int a3, HSTRING *a4)
{
  unsigned int v8; // edi
  unsigned __int16 *v9; // rbx
  int v10; // eax
  void **unique; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v20[128]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v19 = -2LL;
  memset_0(v20, 0, sizeof(v20));
  v16 = 256;
  v8 = 0;
  v9 = 0LL;
  v17 = 0LL;
  Windows::Internal::String::Release(a4);
  v18 = *a2;
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16)
                                                                                                  + 64LL))(
          *(_QWORD *)(a1 + 16),
          &v18,
          a3,
          v20,
          &v16);
  if ( v10 == -2147024774 )
  {
    unique = (void **)wil::make_unique_nothrow<unsigned short [0]>(&v18, (unsigned __int64)v16 >> 1);
    wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::operator=((void **)&v17, unique);
    operator delete[]((void *)v18);
    v9 = v17;
    if ( !v17 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1278LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_11;
    }
    v18 = *a2;
    if ( (*(int (__fastcall **)(_QWORD, __int128 *, _QWORD, unsigned __int16 *, unsigned int *))(**(_QWORD **)(a1 + 16)
                                                                                               + 64LL))(
           *(_QWORD *)(a1 + 16),
           &v18,
           a3,
           v17,
           &v16) >= 0 )
    {
      v12 = Windows::Internal::String::Initialize(a4, (const WCHAR *)v9, v16);
      v13 = retaddr;
      if ( v12 < 0 )
      {
        v14 = 1282LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          v13,
          v14,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v12);
      }
    }
  }
  else if ( v10 >= 0 )
  {
    v12 = Windows::Internal::String::Initialize(a4, (const WCHAR *)v20, v16);
    v13 = retaddr;
    if ( v12 < 0 )
    {
      v14 = 1287LL;
      goto LABEL_10;
    }
  }
LABEL_11:
  operator delete[](v9);
  return v8;
}
