/*
 * XREFs of ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x180011B94
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x180011874 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x18016C2AC (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::GetGameEntryAttribs(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        bool *a3,
        bool *a4,
        bool *a5,
        bool *a6,
        bool *a7,
        bool *a8,
        unsigned __int16 *a9,
        unsigned int *a10)
{
  bool *v10; // rax
  unsigned int v11; // esi
  unsigned int v15; // edi
  int v16; // ebx
  unsigned int *v17; // r14
  bool v19; // zf
  bool *v20; // rcx
  __int64 v21; // rdx
  int v22; // [rsp+20h] [rbp-30h]
  int v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  unsigned int v25; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  IsGameManager *v27; // [rsp+90h] [rbp+40h] BYREF
  __int16 v28; // [rsp+98h] [rbp+48h] BYREF

  v27 = this;
  v10 = a5;
  v11 = 0;
  *a3 = 0;
  *a4 = 0;
  *v10 = 0;
  v15 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  *a9 = 0;
  v16 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, IsGameManager **))(*(_QWORD *)a2 + 48LL))(
          a2,
          &v27);
  if ( v16 < 0 )
  {
    v21 = 2186LL;
    goto LABEL_22;
  }
  v17 = a10;
  if ( !(_WORD)v27 )
  {
LABEL_12:
    *v17 = v15;
    return 0LL;
  }
  while ( 1 )
  {
    v16 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, __int16 *, int *))(*(_QWORD *)a2 + 64LL))(
            a2,
            v11,
            &v28,
            &v23);
    if ( v16 < 0 )
    {
      v21 = 2193LL;
      goto LABEL_22;
    }
    switch ( v28 )
    {
      case 258:
        if ( v23 )
        {
          v16 = -2147418113;
          v21 = 2197LL;
          goto LABEL_22;
        }
        *a3 = (_DWORD)v24 != 0;
        goto LABEL_11;
      case 257:
        if ( v23 )
        {
          v16 = -2147418113;
          v21 = 2203LL;
          goto LABEL_22;
        }
        *a4 = (_DWORD)v24 != 0;
        goto LABEL_11;
      case 256:
        if ( v23 )
        {
          v16 = -2147418113;
          v21 = 2209LL;
          goto LABEL_22;
        }
        v19 = (_DWORD)v24 == 0;
        v20 = a5;
LABEL_15:
        *v20 = !v19;
        goto LABEL_11;
      case 260:
        if ( v23 )
        {
          v16 = -2147418113;
          v21 = 2215LL;
          goto LABEL_22;
        }
        v19 = (_DWORD)v24 == 0;
        v20 = a6;
        goto LABEL_15;
      case 320:
        if ( v23 )
        {
          v16 = -2147418113;
          v21 = 2221LL;
          goto LABEL_22;
        }
        v19 = (_DWORD)v24 == 0;
        v20 = a7;
        goto LABEL_15;
      case 323:
        if ( v23 )
        {
          v16 = -2147418113;
          v21 = 2227LL;
          goto LABEL_22;
        }
        v19 = (_DWORD)v24 == 0;
        v20 = a8;
        goto LABEL_15;
    }
    if ( v28 != 1 )
      goto LABEL_11;
    if ( v23 != 1 )
      break;
    v22 = v24;
    v16 = StringCchPrintfW(a9, *v17, L"%*s", v25 >> 1);
    if ( v16 < 0 )
    {
      v21 = 2235LL;
      goto LABEL_22;
    }
    v15 = v25 >> 1;
LABEL_11:
    if ( ++v11 >= (unsigned __int16)v27 )
      goto LABEL_12;
  }
  v16 = -2147418113;
  v21 = 2233LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)(unsigned int)v16,
    v22);
  return (unsigned int)v16;
}
