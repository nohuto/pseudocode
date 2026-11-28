/*
 * XREFs of ?UpdateGameConfigStoreForStoreApp@IsGameManager@@AEAAJPEBG_NPEAU_GUID@@PEAK@Z @ 0x180188800
 * Callers:
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z @ 0x180036EC4 (-CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z @ 0x180187AC8 (-IsGameManager_UpdateGameConfigStoreForStoreApp@GameDVRTraceProvider@@SAXJPEBG@Z.c)
 */

__int64 __fastcall IsGameManager::UpdateGameConfigStoreForStoreApp(
        IsGameManager *this,
        const WCHAR *a2,
        unsigned __int8 a3,
        struct _GUID *a4,
        unsigned int *a5)
{
  __int64 v9; // rdx
  int v10; // ebx
  __int64 (__fastcall ***v12)(_QWORD, _DWORD *, struct _GUID *); // rcx
  int v13; // eax
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // [rsp+30h] [rbp-51h] BYREF
  int v20[3]; // [rsp+34h] [rbp-4Dh] BYREF
  struct _GUID v21; // [rsp+40h] [rbp-41h] BYREF
  _DWORD v22[6]; // [rsp+50h] [rbp-31h] BYREF
  const WCHAR *v23; // [rsp+68h] [rbp-19h]
  unsigned int v24; // [rsp+70h] [rbp-11h]
  struct _GUID v25; // [rsp+80h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  memset_0(v22, 0, 0x28uLL);
  v19 = 2;
  v25 = (struct _GUID)xmmword_1804F2678;
  if ( !a2 )
  {
    v9 = 1937LL;
LABEL_3:
    v10 = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( !a4 )
  {
    v9 = 1938LL;
    goto LABEL_3;
  }
  v22[0] = 2;
  v22[5] = 2;
  v24 = v24 & 0xFFFFFDF1 | (4 * a3) | 0x11;
  *a4 = (struct _GUID)xmmword_1804F2678;
  v12 = (__int64 (__fastcall ***)(_QWORD, _DWORD *, struct _GUID *))*((_QWORD *)this + 2);
  v23 = a2;
  v13 = (**v12)(v12, v22, &v25);
  v10 = v13;
  if ( v13 == -2147024713 )
  {
    v14 = (__int64 *)*((_QWORD *)this + 2);
    v20[0] = 4;
    v15 = *v14;
    v21 = v25;
    v10 = (*(__int64 (__fastcall **)(__int64 *, struct _GUID *, _QWORD, unsigned int *, int *))(v15 + 64))(
            v14,
            &v21,
            0LL,
            &v19,
            v20);
    if ( v10 < 0 )
    {
      v9 = 1963LL;
      goto LABEL_4;
    }
    if ( v19 <= 2 )
    {
      v16 = *((_QWORD *)this + 2);
      v21 = v25;
      v17 = (*(__int64 (__fastcall **)(__int64, struct _GUID *, _DWORD *))(*(_QWORD *)v16 + 16LL))(v16, &v21, v22);
      v10 = v17;
      if ( v17 < 0 )
      {
        GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v17, a2);
        v9 = 1977LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreForStoreApp(v13, a2);
    if ( v10 < 0 )
    {
      v9 = 1985LL;
      goto LABEL_4;
    }
  }
  v18 = v19;
  *a4 = v25;
  *a5 = v18;
  return 0LL;
}
