/*
 * XREFs of ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180469580
 * Callers:
 *     ?GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804692D4 (-GetXP_Map_pi@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18046C2F0 (-_GetXPMap@CPublishedUsersFilesDescription@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180467C50 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x180468628 (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18046900C (-GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

__int64 __fastcall GetXP_Map_usersFilesDescription(const struct XMLPROP_ITEM **a1)
{
  struct XMLPROP_ITEM *v1; // rax
  struct XMLPROP_ITEM *v2; // rbx
  const struct XMLPROP_ITEM **v3; // r14
  int XP_Map_i; // edi
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // r12
  _QWORD *v7; // rax
  unsigned int v8; // edx
  _QWORD *v9; // r14
  _QWORD *v10; // rax
  unsigned int v11; // edx
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  _QWORD *v15; // rax
  _QWORD *v16; // r15
  _QWORD *v17; // rax
  _QWORD *v18; // r15
  _QWORD *v19; // rax
  unsigned int v20; // edx
  _QWORD *v21; // rax
  _DWORD *v22; // rax
  _DWORD *v23; // r14
  unsigned int v24; // edx
  _QWORD *v25; // rax
  struct XMLPROP_ITEM *v27; // [rsp+28h] [rbp-69h] BYREF
  const struct XMLPROP_ITEM **v28; // [rsp+30h] [rbp-61h]
  _QWORD v29[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v30[8]; // [rsp+78h] [rbp-19h] BYREF

  v1 = p_xpMap_usersFilesDescription;
  v2 = 0LL;
  v28 = a1;
  v3 = a1;
  XP_Map_i = 0;
  if ( p_xpMap_usersFilesDescription )
    goto LABEL_61;
  v5 = (struct XMLPROP_ITEM *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    *((_QWORD *)v5 + 2) = L"usersFilesDescription";
    *((_QWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
    *((_QWORD *)v5 + 4) = 0LL;
    *((_DWORD *)v5 + 10) = 1;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_BYTE *)v5 + 56) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    memset_0(v30, 0, sizeof(v30));
    v7 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      *((_DWORD *)v7 + 2) = 6;
      v7[2] = L"o";
      v7[3] = 0LL;
      v7[4] = 0LL;
      *((_DWORD *)v7 + 10) = 1;
      v7[6] = 0LL;
      *((_BYTE *)v7 + 56) = 1;
    }
    else
    {
      v9 = 0LL;
    }
    if ( !v9 )
    {
      XP_Map_i = -2147024882;
LABEL_59:
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v30, v8);
      v3 = v28;
      if ( XP_Map_i < 0 )
        goto LABEL_62;
      v1 = p_xpMap_usersFilesDescription;
LABEL_61:
      v2 = v1;
      goto LABEL_62;
    }
    v30[0] = v9;
    memset_0(v29, 0, sizeof(v29));
    v10 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v10;
    if ( v10 )
    {
      *v10 = 0LL;
      *((_DWORD *)v10 + 2) = 3;
      v10[2] = L"un";
      v10[4] = 0LL;
      *((_WORD *)v10 + 20) = 0;
      *((_DWORD *)v10 + 6) = 0;
    }
    else
    {
      v12 = 0LL;
    }
    if ( !v12 )
      goto LABEL_20;
    v29[0] = v12;
    v13 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      *v13 = 0LL;
      *((_DWORD *)v13 + 2) = 3;
      v13[2] = L"a";
      v13[4] = 0LL;
      *((_WORD *)v13 + 20) = 0;
      *((_DWORD *)v13 + 6) = 0;
    }
    else
    {
      v14 = 0LL;
    }
    if ( !v14 )
      goto LABEL_20;
    *v12 = v14;
    v17 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    v18 = v17;
    if ( v17 )
    {
      *v17 = 0LL;
      *((_DWORD *)v17 + 2) = 3;
      v17[2] = L"s";
      v17[4] = 0LL;
      *((_WORD *)v17 + 20) = 0;
      *((_DWORD *)v17 + 6) = 0;
    }
    else
    {
      v18 = 0LL;
    }
    if ( !v18 )
      goto LABEL_20;
    *v14 = v18;
    v19 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    if ( v19 )
    {
      *v19 = 0LL;
      v19[2] = L"cs";
      *((_DWORD *)v19 + 2) = 3;
      v19[4] = 0LL;
      *((_WORD *)v19 + 20) = 0;
      *((_DWORD *)v19 + 6) = 0;
    }
    else
    {
      v19 = 0LL;
    }
    if ( v19 )
    {
      XP_Map_i = 0;
      *v18 = v19;
    }
    else
    {
LABEL_20:
      XP_Map_i = -2147024882;
    }
    v9[4] = v29[0];
    v29[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v29, v11);
    if ( XP_Map_i < 0 )
      goto LABEL_59;
    v15 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      *v15 = 0LL;
      *((_DWORD *)v15 + 2) = 6;
      v15[2] = L"il";
      v15[3] = 0LL;
      v15[4] = 0LL;
      *((_DWORD *)v15 + 10) = 1;
      v15[6] = 0LL;
      *((_BYTE *)v15 + 56) = 1;
    }
    else
    {
      v16 = 0LL;
    }
    if ( !v16 )
    {
LABEL_48:
      XP_Map_i = -2147024882;
      goto LABEL_59;
    }
    *v9 = v16;
    memset_0(v29, 0, sizeof(v29));
    XP_Map_i = GetXP_Map_i(&v27);
    if ( XP_Map_i >= 0 )
    {
      v21 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
      if ( v21 )
      {
        v21[2] = v27;
        v21[3] = CPublishedUsersFilesDescription::s_CreateItem;
        *v21 = 0LL;
        *((_DWORD *)v21 + 2) = 7;
        *((_DWORD *)v21 + 8) = 0;
      }
      else
      {
        v21 = 0LL;
      }
      if ( v21 )
      {
        XP_Map_i = 0;
        goto LABEL_43;
      }
      XP_Map_i = -2147024882;
    }
    v21 = (_QWORD *)v29[0];
LABEL_43:
    v16[4] = v21;
    v29[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v29, v20);
    if ( XP_Map_i < 0 )
      goto LABEL_59;
    v22 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v22;
    if ( v22 )
    {
      *(_QWORD *)v22 = 0LL;
      v22[2] = 6;
      *((_QWORD *)v22 + 2) = L"dil";
      *((_QWORD *)v22 + 3) = 0LL;
      *((_QWORD *)v22 + 4) = 0LL;
      v22[10] = 1;
      *((_QWORD *)v22 + 6) = 0LL;
      *((_BYTE *)v22 + 56) = 1;
    }
    else
    {
      v23 = 0LL;
    }
    if ( !v23 )
      goto LABEL_48;
    *v16 = v23;
    memset_0(v29, 0, sizeof(v29));
    XP_Map_i = GetXP_Map_i(&v27);
    if ( XP_Map_i >= 0 )
    {
      v25 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
      if ( v25 )
      {
        v25[2] = v27;
        v25[3] = CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem;
        *v25 = 0LL;
        *((_DWORD *)v25 + 2) = 7;
        *((_DWORD *)v25 + 8) = 0;
      }
      else
      {
        v25 = 0LL;
      }
      if ( v25 )
      {
        XP_Map_i = 0;
        goto LABEL_57;
      }
      XP_Map_i = -2147024882;
    }
    v25 = (_QWORD *)v29[0];
LABEL_57:
    *((_QWORD *)v23 + 4) = v25;
    v29[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v29, v24);
    if ( XP_Map_i >= 0 )
    {
      *((_QWORD *)v6 + 4) = v30[0];
      v30[0] = 0LL;
      XP_Map_i = FinalizeMap(v6, &p_xpMap_usersFilesDescription);
    }
    goto LABEL_59;
  }
  XP_Map_i = -2147024882;
LABEL_62:
  *v3 = v2;
  return (unsigned int)XP_Map_i;
}
