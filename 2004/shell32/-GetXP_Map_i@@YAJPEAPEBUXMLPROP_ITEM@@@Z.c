/*
 * XREFs of ?GetXP_Map_i@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x18049002C
 * Callers:
 *     ?GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x180490610 (-GetXP_Map_usersFilesDescription@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804933F0 (-_GetXPMap@CPublishedItem@@MEAAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x18048EC10 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18048F608 (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z @ 0x1804904A4 (-GetXP_Map_u@@YAJPEAPEBUXMLPROP_ITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetXP_Map_i(const struct XMLPROP_ITEM **a1)
{
  const struct XMLPROP_ITEM *v2; // rbx
  int XP_Map_u; // edi
  struct XMLPROP_ITEM *v4; // rax
  struct XMLPROP_ITEM *v5; // rax
  struct XMLPROP_ITEM *v6; // r14
  struct XMLPROP_ITEM ****v7; // rax
  unsigned int v8; // edx
  struct XMLPROP_ITEM ****v9; // rdi
  struct XMLPROP_ITEM ***v10; // rax
  struct XMLPROP_ITEM ***v11; // rsi
  struct XMLPROP_ITEM **v12; // rax
  struct XMLPROP_ITEM **v13; // rdi
  struct XMLPROP_ITEM *v14; // rax
  struct XMLPROP_ITEM *v15; // rsi
  unsigned int v16; // edx
  struct XMLPROP_ITEM *v17; // rax
  struct XMLPROP_ITEM *v19[2]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v20[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v21[8]; // [rsp+78h] [rbp-19h] BYREF

  v2 = 0LL;
  XP_Map_u = 0;
  v4 = p_xpMap_i;
  if ( p_xpMap_i )
    goto LABEL_36;
  v5 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v19[0] = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    *((_QWORD *)v5 + 2) = L"i";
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
    memset_0(v21, 0, sizeof(v21));
    v7 = (struct XMLPROP_ITEM ****)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v7;
    v19[0] = (struct XMLPROP_ITEM *)v7;
    if ( v7 )
    {
      *v7 = 0LL;
      *((_DWORD *)v7 + 2) = 4;
      v7[2] = (struct XMLPROP_ITEM ***)L"p";
      v7[4] = 0LL;
      *((_WORD *)v7 + 20) = 0;
      *((_DWORD *)v7 + 6) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    if ( !v9 )
      goto LABEL_23;
    v21[0] = v9;
    v10 = (struct XMLPROP_ITEM ***)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v19[0] = (struct XMLPROP_ITEM *)v10;
    if ( v10 )
    {
      *v10 = 0LL;
      *((_DWORD *)v10 + 2) = 4;
      v10[2] = (struct XMLPROP_ITEM **)L"dn";
      v10[4] = 0LL;
      *((_WORD *)v10 + 20) = 0;
      *((_DWORD *)v10 + 6) = 0;
    }
    else
    {
      v11 = 0LL;
    }
    if ( !v11 )
      goto LABEL_23;
    *v9 = v11;
    v12 = (struct XMLPROP_ITEM **)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    v19[0] = (struct XMLPROP_ITEM *)v12;
    if ( v12 )
    {
      *v12 = 0LL;
      *((_DWORD *)v12 + 2) = 4;
      v12[2] = (struct XMLPROP_ITEM *)L"sl";
      v12[4] = (struct XMLPROP_ITEM *)L"serializedLink";
      *((_WORD *)v12 + 20) = 0;
      *((_DWORD *)v12 + 6) = 0;
    }
    else
    {
      v13 = 0LL;
    }
    if ( !v13 )
      goto LABEL_23;
    *v11 = v13;
    v14 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v15 = v14;
    v19[0] = v14;
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      *((_DWORD *)v14 + 2) = 6;
      *((_QWORD *)v14 + 2) = L"ul";
      *((_QWORD *)v14 + 3) = 0LL;
      *((_QWORD *)v14 + 4) = 0LL;
      *((_DWORD *)v14 + 10) = 1;
      *((_QWORD *)v14 + 6) = 0LL;
      *((_BYTE *)v14 + 56) = 1;
    }
    else
    {
      v15 = 0LL;
    }
    if ( !v15 )
    {
LABEL_23:
      XP_Map_u = -2147024882;
LABEL_34:
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v21, v8);
      if ( XP_Map_u < 0 )
        goto LABEL_37;
      v4 = p_xpMap_i;
LABEL_36:
      v2 = v4;
      goto LABEL_37;
    }
    *v13 = v15;
    memset_0(v20, 0, sizeof(v20));
    XP_Map_u = GetXP_Map_u(v19);
    if ( XP_Map_u >= 0 )
    {
      v17 = (struct XMLPROP_ITEM *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v19[1] = v17;
      if ( v17 )
      {
        *(_QWORD *)v17 = 0LL;
        *((_DWORD *)v17 + 2) = 7;
        *((struct XMLPROP_ITEM **)v17 + 2) = v19[0];
        *((_QWORD *)v17 + 3) = CPublishedItem::s_CreateUser;
        *((_DWORD *)v17 + 8) = 0;
      }
      else
      {
        v17 = 0LL;
      }
      if ( v17 )
      {
        XP_Map_u = 0;
        goto LABEL_32;
      }
      XP_Map_u = -2147024882;
    }
    v17 = (struct XMLPROP_ITEM *)v20[0];
LABEL_32:
    *((_QWORD *)v15 + 4) = v17;
    v20[0] = 0LL;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v20, v16);
    if ( XP_Map_u >= 0 )
    {
      *((_QWORD *)v6 + 4) = v21[0];
      v21[0] = 0LL;
      XP_Map_u = FinalizeMap(v6, &p_xpMap_i);
    }
    goto LABEL_34;
  }
  XP_Map_u = -2147024882;
LABEL_37:
  *a1 = v2;
  return (unsigned int)XP_Map_u;
}
