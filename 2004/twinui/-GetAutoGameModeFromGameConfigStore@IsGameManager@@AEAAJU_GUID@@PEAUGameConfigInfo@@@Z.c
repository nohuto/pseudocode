/*
 * XREFs of ?GetAutoGameModeFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@PEAUGameConfigInfo@@@Z @ 0x1801675E4
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z @ 0x180046E60 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEAUGameConfigInfo@@@Z.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x180047060 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetAutoGameModeFromGameConfigStore(
        IsGameManager *this,
        struct _GUID *a2,
        struct GameConfigInfo *a3)
{
  __int128 v4; // xmm0
  __int64 *v6; // rcx
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // rdx
  __int64 v12; // rcx
  int v13; // edi
  int v14; // eax
  unsigned int v15; // esi
  __int64 *v16; // rcx
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int64 v20; // rcx
  __int128 v21; // xmm0
  __int64 v22; // rcx
  __int64 *v23; // rcx
  __int128 v24; // xmm0
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int128 v27; // xmm0
  __int64 v28; // rax
  __int128 v29; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  int v31; // [rsp+80h] [rbp+40h] BYREF
  int v32; // [rsp+88h] [rbp+48h] BYREF
  int v33; // [rsp+90h] [rbp+50h] BYREF
  __int64 v34; // [rsp+98h] [rbp+58h] BYREF

  *((_QWORD *)a3 + 2) = 0LL;
  *((_DWORD *)a3 + 6) = 0;
  v4 = (__int128)*a2;
  v6 = (__int64 *)*((_QWORD *)this + 2);
  v34 = 0LL;
  v32 = 0;
  v31 = 4;
  v8 = *v6;
  v29 = v4;
  v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, int *, int *))(v8 + 64))(v6, &v29, 17LL, &v32, &v31);
  if ( v9 < 0 )
  {
    v10 = 2462LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v12 = *((_QWORD *)this + 2);
  v29 = (__int128)*a2;
  v33 = 0;
  v13 = v32 != 0 ? 2 : 0;
  v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *))(*(_QWORD *)v12 + 112LL))(v12, &v29, 17LL, &v33);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( v33 )
      ++v13;
    *((_DWORD *)a3 + 2) = v13;
    v16 = (__int64 *)*((_QWORD *)this + 2);
    v17 = (__int128)*a2;
    v31 = 4;
    v18 = *v16;
    v29 = v17;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, __int64, int *, int *))(v18 + 64))(
           v16,
           &v29,
           21LL,
           &v32,
           &v31);
    if ( v9 < 0 )
    {
      v10 = 2476LL;
      goto LABEL_3;
    }
    v19 = (__int128)*a2;
    v31 = 4;
    *((_BYTE *)a3 + 5) = v32 != 0;
    v20 = *((_QWORD *)this + 2);
    v29 = v19;
    v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64, int *, int *))(*(_QWORD *)v20 + 64LL))(
           v20,
           &v29,
           29LL,
           &v32,
           &v31);
    if ( v9 < 0 )
    {
      v10 = 2481LL;
      goto LABEL_3;
    }
    v21 = (__int128)*a2;
    v31 = 4;
    *((_BYTE *)a3 + 6) = v32 != 0;
    v22 = *((_QWORD *)this + 2);
    v29 = v21;
    if ( (*(int (__fastcall **)(__int64, __int128 *, __int64, int *, int *))(*(_QWORD *)v22 + 64LL))(
           v22,
           &v29,
           19LL,
           &v32,
           &v31) >= 0 )
      *((_DWORD *)a3 + 6) = v32;
    v23 = (__int64 *)*((_QWORD *)this + 2);
    v24 = (__int128)*a2;
    v31 = 8;
    v25 = *v23;
    v29 = v24;
    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64, __int64 *, int *))(v25 + 64))(
           v23,
           &v29,
           18LL,
           &v34,
           &v31) >= 0 )
      *((_QWORD *)a3 + 2) = v34;
    v26 = (__int64 *)*((_QWORD *)this + 2);
    v27 = (__int128)*a2;
    v31 = 4;
    v28 = *v26;
    v29 = v27;
    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64, int *, int *))(v28 + 64))(v26, &v29, 20LL, &v32, &v31) >= 0 )
      *((_DWORD *)a3 + 7) = v32;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A1,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
}
