/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180332BA0
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18032E6A0 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180330270 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180331058 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x180332230 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x180332E14 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005B0A4 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 *     memmove_0 @ 0x180118F9B (memmove_0.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801BF190 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x1803308D0 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180330A4C (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x180332E14 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_WrapAddIDList(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        __int16 a4,
        struct _ITEMID_CHILD **a5)
{
  struct _ITEMID_CHILD **v5; // rsi
  unsigned __int16 v7; // r12
  unsigned int v9; // r14d
  int v11; // ebx
  struct _ITEMID_CHILD *v12; // rbx
  unsigned __int16 v13; // r13
  void *v14; // r9
  unsigned int v15; // ecx
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  const struct _ITEMIDLIST_RELATIVE *v17; // rdi
  const struct _HIDDENITEMID *HiddenID; // rax
  const struct _HIDDENITEMID *v19; // rbx
  char *v20; // rbp
  size_t v21; // r8
  __int16 v22; // cx
  __int64 v24; // [rsp+30h] [rbp-38h]

  v5 = a5;
  v7 = 0;
  v9 = a3;
  if ( !*a5 )
    return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, v5);
  if ( (unsigned int)CMergedFolder::_ContainsSrcID(this, *a5, a3) )
  {
    v12 = *v5;
    if ( (int)CMergedFolder::_WrapRemoveIDList(this, *v5, v9, v5) >= 0 )
      CoTaskMemFree(v12);
    if ( !*v5 )
    {
      LOWORD(a3) = v9;
      return (unsigned int)CMergedFolder::_CreateWrap(this, a2, a3, a4, v5);
    }
  }
  v13 = *(_WORD *)*v5;
  if ( a2 )
    v7 = *(_WORD *)a2;
  v11 = UShortAdd(v13, *((_DWORD *)*v5 + 2) < 4u ? 4 : 6, (unsigned __int16 *)&a5);
  if ( v11 >= 0 )
  {
    v11 = UShortAdd((unsigned __int16)a5, v7, (unsigned __int16 *)&a5);
    if ( v11 >= 0 )
    {
      v15 = (unsigned __int16)a5 + 2;
      if ( v15 < (unsigned __int16)a5 )
        return (unsigned int)-2147024362;
      v24 = v15;
      v16 = (const struct _ITEMIDLIST_RELATIVE *)CoTaskMemRealloc(v14, v15);
      v17 = v16;
      if ( !v16 )
      {
        v11 = -2147024882;
        goto LABEL_32;
      }
      HiddenID = ILFindFirstHiddenID(v16);
      v19 = HiddenID;
      if ( HiddenID )
      {
        v20 = (char *)HiddenID + (-(__int64)(*((_DWORD *)v17 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + v7 + 6;
        if ( v20 >= (char *)v17 + v24 )
          goto LABEL_19;
        v21 = (size_t)v17 + v13 - (_QWORD)HiddenID;
        if ( &v20[v21] >= (char *)v17 + v24 )
          goto LABEL_19;
        memmove_0(v20, HiddenID, v21);
        if ( *(_WORD *)v17 )
          *(_WORD *)((char *)v17 + *(unsigned __int16 *)v17 - 2) = (_WORD)v20 - (_WORD)v17;
      }
      else
      {
        v19 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v17 + v13);
      }
      if ( (char *)v19 + v7 + 4 < (char *)v17 + v24 )
      {
        memcpy_0((char *)v19 + 4, a2, v7);
        if ( v19 != (const struct _HIDDENITEMID *)-4LL )
        {
          if ( *((_DWORD *)v17 + 2) < 4u
            || (*(_WORD *)((char *)v19 + *((unsigned __int16 *)v19 + 2) + 4) = 0, *((_DWORD *)v17 + 2) < 4u) )
          {
            *(_DWORD *)v19 = (unsigned __int16)v9;
          }
          else
          {
            *((_WORD *)v19 + 1) = v9;
          }
          if ( *((_DWORD *)v17 + 2) >= 4u )
            *(_WORD *)v19 = a4;
          v22 = (__int16)a5;
          v11 = 0;
          *(_WORD *)((char *)v17 + (unsigned __int16)a5) = 0;
          ++*((_DWORD *)v17 + 3);
          *(_WORD *)v17 = v22;
          *v5 = v17;
          return (unsigned int)v11;
        }
        v11 = -2147467259;
LABEL_32:
        CoTaskMemFree(v17);
        return (unsigned int)v11;
      }
LABEL_19:
      v11 = -2147467261;
      goto LABEL_32;
    }
  }
  return (unsigned int)v11;
}
