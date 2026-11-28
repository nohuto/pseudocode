/*
 * XREFs of ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180384FF8
 * Callers:
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803824C4 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 * Callees:
 *     ILCreate @ 0x1800E9AF0 (ILCreate.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x1801ED4AC (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 */

__int64 __fastcall CNetFolder::_CreateItemID(
        const struct IDNETRESOURCE *a1,
        const unsigned __int16 *a2,
        wchar_t *a3,
        const unsigned __int16 *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  const WCHAR *v7; // rcx
  wchar_t *v8; // r14
  _WORD *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r12
  __int64 v12; // r12
  __int64 v13; // r15
  unsigned int v14; // r15d
  __int64 v15; // rsi
  int v16; // esi
  __int64 v17; // rdi
  __int64 v18; // rbx
  int v19; // edx
  size_t v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rbx
  size_t v23; // rcx
  int v24; // edi
  unsigned __int16 *v25; // rax
  unsigned __int16 *v26; // rbx
  char *v28; // rcx
  char v29; // al
  char *v30; // rcx
  char *v31; // rdi
  const WCHAR *v32; // rdx
  char *v33; // rdi
  int v34; // [rsp+30h] [rbp-D0h]
  char *v35; // [rsp+38h] [rbp-C8h] BYREF
  size_t cchDest; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+4Ch] [rbp-B4h]
  int v39; // [rsp+50h] [rbp-B0h]
  unsigned int v40; // [rsp+54h] [rbp-ACh]
  const WCHAR *v41; // [rsp+58h] [rbp-A8h]
  struct _ITEMID_CHILD **v42; // [rsp+60h] [rbp-A0h]
  unsigned int v43; // [rsp+68h] [rbp-98h] BYREF
  char pszSrc[272]; // [rsp+70h] [rbp-90h] BYREF
  char v45[272]; // [rsp+180h] [rbp+80h] BYREF
  char v46[272]; // [rsp+290h] [rbp+190h] BYREF

  v35 = (char *)a1;
  v42 = a6;
  v7 = &c_szNULL;
  LOWORD(v40) = 0;
  if ( a2 )
    v7 = a2;
  *a6 = 0LL;
  v41 = v7;
  v8 = a3;
  v37 = a3 != 0LL ? 2 : 0;
  if ( a3 )
  {
    v37 = 2;
    if ( !(unsigned int)WNetGetProviderTypeW(a3, &v43) )
    {
      v9 = &unk_1805AA440;
      v10 = 0;
      v40 = HIWORD(v43);
      while ( *v9 != HIWORD(v43) )
      {
        ++v10;
        v9 += 8;
        if ( v10 >= 2 )
          goto LABEL_10;
      }
      v8 = (&off_1805AA438)[2 * (int)v10];
    }
LABEL_10:
    v7 = v41;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( v7[v11] );
  v12 = (unsigned int)(v11 + 1);
  if ( v8 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v8[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 0;
  }
  if ( a4 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a4[v15] );
    v16 = v15 + 1;
  }
  else
  {
    v16 = 0;
  }
  v39 = v16 + v14;
  v17 = 0LL;
  v38 = v12 + v16 + v14;
  v18 = 0LL;
  v19 = DoesStringRoundTripW(v7, pszSrc, 260LL) == 0;
  v20 = -1LL;
  v34 = v19;
  do
    ++v20;
  while ( pszSrc[v20] );
  cchDest = v20;
  if ( v8 )
  {
    v19 |= (unsigned int)DoesStringRoundTripW(v8, v45, 260LL) == 0;
    v34 = v19;
    v21 = -1LL;
    do
      ++v21;
    while ( v45[v21] );
    v17 = v21 + 1;
  }
  if ( a4 )
  {
    v19 = ((unsigned int)DoesStringRoundTripW(a4, v46, 260LL) == 0) | v34;
    v34 = v19;
    v22 = -1LL;
    do
      ++v22;
    while ( v46[v22] );
    v18 = v22 + 1;
  }
  v23 = v18 + cchDest + v17 + 1;
  v24 = v23 + v37 + 5;
  cchDest = v23;
  if ( v19 )
    v24 += 2 * v38;
  v25 = (unsigned __int16 *)ILCreate((unsigned int)(v24 + 2));
  v26 = v25;
  if ( !v25 )
    return 2147942414LL;
  v28 = v35;
  *v25 = v24;
  *((_BYTE *)v25 + 2) = v28[2];
  *((_BYTE *)v25 + 3) = v28[3];
  v29 = v28[4];
  *((_BYTE *)v26 + 4) = v29;
  if ( v8 )
  {
    v29 |= 0x80u;
    *((_BYTE *)v26 + 4) = v29;
  }
  if ( a4 )
    *((_BYTE *)v26 + 4) = v29 | 0x40;
  v35 = (char *)v26 + 5;
  StringCchCopyExA((STRSAFE_LPSTR)v26 + 5, cchDest, pszSrc, &v35, &cchDest);
  v30 = v35 + 1;
  v35 = v30;
  v31 = v30;
  if ( v8 )
  {
    StringCchCopyExA(v30, cchDest, v45, &v35, &cchDest);
    v30 = v35 + 1;
    v35 = v30;
    v31 = v30;
  }
  if ( a4 )
  {
    StringCchCopyExA(v30, cchDest, v46, &v35, &cchDest);
    v30 = v35 + 1;
    v31 = v35 + 1;
  }
  if ( v34 )
  {
    v32 = v41;
    *((_BYTE *)v26 + 4) |= 0x10u;
    ualstrcpynW(v30, v32);
    v33 = &v31[2 * v12];
    if ( v8 )
    {
      ualstrcpynW(v33, v8);
      v33 += 2 * v14;
    }
    if ( a4 )
      ualstrcpynW(v33, a4);
  }
  if ( v37 )
    *(unsigned __int16 *)((char *)v26 + *v26 - 2) = v40;
  if ( a5 )
    *((_BYTE *)v26 + 4) |= 0x20u;
  *v42 = (struct _ITEMID_CHILD *)v26;
  return 0LL;
}
