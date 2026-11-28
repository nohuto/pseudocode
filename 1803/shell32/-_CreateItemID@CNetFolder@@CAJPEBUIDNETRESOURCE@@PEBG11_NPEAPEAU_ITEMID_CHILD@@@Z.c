/*
 * XREFs of ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803219DC
 * Callers:
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18031F0CC (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 * Callees:
 *     ILCreate @ 0x1800BD21C (ILCreate.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x1801A74A4 (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 */

__int64 __fastcall CNetFolder::_CreateItemID(
        const struct IDNETRESOURCE *a1,
        const unsigned __int16 *a2,
        wchar_t *a3,
        char *a4,
        bool a5,
        struct _ITEMID_CHILD **a6)
{
  const WCHAR *v6; // rcx
  wchar_t *v7; // r15
  _WORD *v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // r12
  __int64 v11; // r12
  __int64 v12; // r14
  unsigned int v13; // r14d
  __int64 v14; // rsi
  unsigned int v15; // esi
  __int64 v16; // rdi
  __int64 v17; // rbx
  int v18; // edx
  __int64 v19; // r13
  __int64 v20; // r13
  __int64 v21; // rdi
  __int64 v22; // rbx
  int v23; // edi
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rbx
  const struct IDNETRESOURCE *v27; // rcx
  char v28; // al
  char *v29; // r13
  char *v30; // rcx
  char *v31; // rdi
  __int64 v32; // r8
  const WCHAR *v33; // rdx
  char *v34; // rdi
  unsigned int v35; // eax
  char *v36; // [rsp+30h] [rbp-D0h] BYREF
  int v37; // [rsp+38h] [rbp-C8h]
  int v38; // [rsp+3Ch] [rbp-C4h]
  size_t cchDest; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v40; // [rsp+48h] [rbp-B8h]
  unsigned int v41; // [rsp+4Ch] [rbp-B4h]
  unsigned int v42; // [rsp+50h] [rbp-B0h]
  const WCHAR *v43; // [rsp+58h] [rbp-A8h]
  const struct IDNETRESOURCE *v44; // [rsp+60h] [rbp-A0h]
  struct _ITEMID_CHILD **v45; // [rsp+68h] [rbp-98h]
  unsigned int v46; // [rsp+70h] [rbp-90h] BYREF
  char pszSrc[272]; // [rsp+80h] [rbp-80h] BYREF
  char v48[272]; // [rsp+190h] [rbp+90h] BYREF
  char v49[272]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v44 = a1;
  v45 = a6;
  v6 = &c_szNULL;
  if ( a2 )
    v6 = a2;
  v36 = a4;
  *a6 = 0LL;
  v7 = a3;
  LOWORD(v42) = 0;
  v43 = v6;
  v38 = a3 != 0LL ? 2 : 0;
  if ( a3 )
  {
    v38 = 2;
    if ( !(unsigned int)WNetGetProviderTypeW(a3, &v46) )
    {
      v8 = &unk_180531B00;
      v9 = 0;
      v42 = HIWORD(v46);
      while ( *v8 != HIWORD(v46) )
      {
        ++v9;
        v8 += 8;
        if ( v9 >= 2 )
          goto LABEL_10;
      }
      v7 = (&off_180531AF8)[2 * (int)v9];
    }
LABEL_10:
    a4 = v36;
    v6 = v43;
  }
  v10 = -1LL;
  do
    ++v10;
  while ( v6[v10] );
  v11 = (unsigned int)(v10 + 1);
  if ( v7 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( v7[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 0;
  }
  if ( a4 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)&a4[2 * v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 0;
  }
  v41 = v15 + v13;
  v16 = 0LL;
  v40 = v11 + v15 + v13;
  v17 = 0LL;
  v18 = DoesStringRoundTripW(v6, pszSrc, 260LL) == 0;
  v19 = -1LL;
  v37 = v18;
  do
    ++v19;
  while ( pszSrc[v19] );
  v20 = v19 + 1;
  if ( v7 )
  {
    v18 = ((unsigned int)DoesStringRoundTripW(v7, v48, 260LL) == 0) | v37;
    v37 = v18;
    v21 = -1LL;
    do
      ++v21;
    while ( v48[v21] );
    v16 = v21 + 1;
  }
  if ( v36 )
  {
    v18 = ((unsigned int)DoesStringRoundTripW(v36, v49, 260LL) == 0) | v37;
    v37 = v18;
    v22 = -1LL;
    do
      ++v22;
    while ( v49[v22] );
    v17 = v22 + 1;
  }
  cchDest = v16 + v17 + v20;
  v23 = v38 + cchDest + 5;
  if ( v18 )
    v23 = v38 + cchDest + 2 * v40 + 5;
  v24 = (unsigned __int16 *)ILCreate((unsigned int)(v23 + 2));
  v25 = v24;
  if ( !v24 )
    return 2147942414LL;
  v27 = v44;
  *v24 = v23;
  *((_BYTE *)v24 + 2) = *((_BYTE *)v27 + 2);
  *((_BYTE *)v24 + 3) = *((_BYTE *)v27 + 3);
  v28 = *((_BYTE *)v27 + 4);
  *((_BYTE *)v25 + 4) = v28;
  if ( v7 )
  {
    v28 |= 0x80u;
    *((_BYTE *)v25 + 4) = v28;
  }
  v29 = v36;
  if ( v36 )
    *((_BYTE *)v25 + 4) = v28 | 0x40;
  v36 = (char *)v25 + 5;
  StringCchCopyExA((STRSAFE_LPSTR)v25 + 5, cchDest, pszSrc, &v36, &cchDest);
  v30 = v36 + 1;
  v36 = v30;
  v31 = v30;
  if ( v7 )
  {
    StringCchCopyExA(v30, cchDest, v48, &v36, &cchDest);
    v30 = v36 + 1;
    v36 = v30;
    v31 = v30;
  }
  if ( v29 )
  {
    StringCchCopyExA(v30, cchDest, v49, &v36, &cchDest);
    v30 = v36 + 1;
    v31 = v36 + 1;
  }
  if ( v37 )
  {
    v32 = v40;
    v33 = v43;
    *((_BYTE *)v25 + 4) |= 0x10u;
    ualstrcpynW(v30, v33, v32);
    v34 = &v31[2 * v11];
    if ( v7 )
    {
      ualstrcpynW(v34, v7, v41);
      v34 += 2 * v13;
      v35 = v15;
    }
    else
    {
      v35 = v41;
    }
    if ( v29 )
      ualstrcpynW(v34, v29, v35);
  }
  if ( v38 )
    *(unsigned __int16 *)((char *)v25 + *v25 - 2) = v42;
  if ( a5 )
    *((_BYTE *)v25 + 4) |= 0x20u;
  *v45 = (struct _ITEMID_CHILD *)v25;
  return 0LL;
}
