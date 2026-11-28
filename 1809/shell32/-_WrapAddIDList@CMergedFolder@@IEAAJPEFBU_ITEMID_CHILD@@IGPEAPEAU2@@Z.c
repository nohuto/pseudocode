/*
 * XREFs of ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18032CD30
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180328860 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18032A400 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18032B1E8 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x18032C3C0 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18032CFA8 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 * Callees:
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042BF4 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801BC5C0 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z @ 0x18032AA68 (-_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18032ABDC (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x18032CFA8 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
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
  signed int v11; // ebx
  struct _ITEMID_CHILD *v12; // rbx
  unsigned __int16 v13; // r13
  void *v14; // r9
  unsigned int v15; // ecx
  unsigned int v16; // eax
  const struct _ITEMIDLIST_RELATIVE *v17; // rax
  const struct _ITEMIDLIST_RELATIVE *v18; // rdi
  const struct _HIDDENITEMID *HiddenID; // rax
  const struct _HIDDENITEMID *v20; // rbx
  char *v21; // rbp
  char *v22; // rcx
  size_t v23; // r8
  __int16 v24; // cx
  unsigned int v26; // [rsp+30h] [rbp-38h]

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
      v15 = -1;
      v16 = (unsigned __int16)a5 + 2;
      if ( v16 >= (unsigned __int16)a5 )
        v15 = (unsigned __int16)a5 + 2;
      v11 = v16 < (unsigned __int16)a5 ? 0x80070216 : 0;
      v26 = v15;
      if ( v16 >= (unsigned __int16)a5 )
      {
        v17 = (const struct _ITEMIDLIST_RELATIVE *)CoTaskMemRealloc(v14, v15);
        v18 = v17;
        if ( !v17 )
        {
          v11 = -2147024882;
          goto LABEL_34;
        }
        HiddenID = ILFindFirstHiddenID(v17);
        v20 = HiddenID;
        if ( HiddenID )
        {
          v21 = (char *)HiddenID + (-(__int64)(*((_DWORD *)v18 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + v7 + 6;
          v22 = (char *)v18 + v26;
          if ( v21 >= v22 )
            goto LABEL_21;
          v23 = (size_t)v18 + v13 - (_QWORD)HiddenID;
          if ( &v21[v23] >= v22 )
            goto LABEL_21;
          memmove_0(v21, HiddenID, v23);
          if ( *(_WORD *)v18 )
            *(_WORD *)((char *)v18 + *(unsigned __int16 *)v18 - 2) = (_WORD)v21 - (_WORD)v18;
        }
        else
        {
          v20 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v18 + v13);
        }
        if ( (char *)v20 + v7 + 4 < (char *)v18 + v26 )
        {
          memcpy_0((char *)v20 + 4, a2, v7);
          if ( v20 != (const struct _HIDDENITEMID *)-4LL )
          {
            if ( *((_DWORD *)v18 + 2) < 4u
              || (*(_WORD *)((char *)v20 + *((unsigned __int16 *)v20 + 2) + 4) = 0, *((_DWORD *)v18 + 2) < 4u) )
            {
              *(_DWORD *)v20 = (unsigned __int16)v9;
            }
            else
            {
              *((_WORD *)v20 + 1) = v9;
            }
            if ( *((_DWORD *)v18 + 2) >= 4u )
              *(_WORD *)v20 = a4;
            v24 = (__int16)a5;
            v11 = 0;
            *(_WORD *)((char *)v18 + (unsigned __int16)a5) = 0;
            ++*((_DWORD *)v18 + 3);
            *(_WORD *)v18 = v24;
            *v5 = v18;
            return (unsigned int)v11;
          }
          v11 = -2147467259;
LABEL_34:
          CoTaskMemFree(v18);
          return (unsigned int)v11;
        }
LABEL_21:
        v11 = -2147467261;
        goto LABEL_34;
      }
    }
  }
  return (unsigned int)v11;
}
