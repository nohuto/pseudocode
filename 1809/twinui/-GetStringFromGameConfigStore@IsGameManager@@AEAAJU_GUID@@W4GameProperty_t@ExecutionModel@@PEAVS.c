/*
 * XREFs of ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x18016BE04
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18003CCA4 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18016B600 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18000FFF8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180046304 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180123BDC (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$Initialize@$01@String@Internal@Windows@@QEAAJAEAY01$$CBG@Z @ 0x18016AB7C (--$Initialize@$01@String@Internal@Windows@@QEAAJAEAY01$$CBG@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x18016ACF8 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x18016ADAC (--1-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ??4?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18016AF20 (--4-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x18016C078 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x18016CD0C (-TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IsGameManager::GetStringFromGameConfigStore(__int64 a1, __int128 *a2, unsigned int a3, HSTRING *a4)
{
  int v8; // eax
  unsigned int v9; // r8d
  void **unique; // rax
  const unsigned __int16 *v11; // rbx
  unsigned int v12; // ebx
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  int v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v22[3]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v23[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v22[1] = (unsigned __int16 *)-2LL;
  memset_0(v23, 0, sizeof(v23));
  v19[0] = 256;
  v22[0] = 0LL;
  Windows::Internal::String::Release(a4);
  v20 = *a2;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD, unsigned __int16 *, int *))(**(_QWORD **)(a1 + 16) + 64LL))(
         *(_QWORD *)(a1 + 16),
         &v20,
         a3,
         v23,
         v19);
  v9 = (unsigned int)v19[0] >> 1;
  v19[0] = 2 * ((unsigned int)v19[0] >> 1);
  if ( v8 != -2147024774 )
  {
    if ( v8 >= 0 )
    {
      v13 = Windows::Internal::String::Initialize((Windows::Internal::String *)a4, v23, v9);
      v14 = retaddr;
      if ( v13 < 0 )
      {
        v15 = 1319LL;
        goto LABEL_10;
      }
    }
LABEL_11:
    *(_QWORD *)&v20 = 0LL;
    v21 = 0LL;
    v16 = Windows::Internal::String::Initialize<2>(
            (Windows::Internal::String *)&v20,
            (const unsigned __int16 *)&word_1804A6F68);
    v12 = v16;
    if ( v16 >= 0 )
    {
      if ( (int)Windows::Internal::String::TrimEnd(
                  (Windows::Internal::String *)a4,
                  (const struct Windows::Internal::String *)&v20,
                  (struct Windows::Internal::String *)&v21) < 0
        || (v16 = Windows::Internal::String::Initialize(a4, &v21), v12 = v16, v16 >= 0) )
      {
        v12 = 0;
        goto LABEL_18;
      }
      v17 = 1332LL;
    }
    else
    {
      v17 = 1328LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v16);
LABEL_18:
    Windows::Internal::String::~String(&v21);
    Windows::Internal::String::~String((HSTRING *)&v20);
    goto LABEL_19;
  }
  unique = (void **)wil::make_unique_nothrow<unsigned short [0]>(&v20, v9);
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::operator=((void **)v22, unique);
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)&v20);
  v11 = v22[0];
  if ( v22[0] )
  {
    v20 = *a2;
    if ( (*(int (__fastcall **)(_QWORD, __int128 *, _QWORD, unsigned __int16 *, int *))(**(_QWORD **)(a1 + 16) + 64LL))(
           *(_QWORD *)(a1 + 16),
           &v20,
           a3,
           v22[0],
           v19) >= 0 )
    {
      v13 = Windows::Internal::String::Initialize((Windows::Internal::String *)a4, v11, (unsigned int)v19[0] >> 1);
      v14 = retaddr;
      if ( v13 < 0 )
      {
        v15 = 1314LL;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(
          v14,
          (void *)v15,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_11;
      }
    }
    goto LABEL_11;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x51D,
    (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)0x8007000ELL);
LABEL_19:
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((void **)v22);
  return v12;
}
