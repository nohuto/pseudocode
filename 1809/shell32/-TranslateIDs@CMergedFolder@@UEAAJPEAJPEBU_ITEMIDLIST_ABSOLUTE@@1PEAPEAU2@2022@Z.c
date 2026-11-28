/*
 * XREFs of ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x180329870
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x180040690 (ILFindLastID.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180329E20 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x18032BF74 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18032C390 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x18032CC18 (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 */

__int64 __fastcall CMergedFolder::TranslateIDs(
        CMergedFolder *this,
        int *a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE **v13; // r14
  struct _ITEMIDLIST_ABSOLUTE **v14; // r12
  int *v15; // rdi
  struct _ITEMIDLIST_ABSOLUTE **v16; // rbp
  const struct _ITEMID_CHILD *ID; // rax
  const struct _ITEMID_CHILD *v18; // rax
  struct _ITEMIDLIST_ABSOLUTE **v20; // rax
  struct CMergedFldrNamespace *Ptr; // r13
  int IsChildIDInternal; // ebp
  struct _DPA *v23; // rcx
  int v24; // eax
  struct _DPA *v25; // rcx
  unsigned int v26; // edx
  int v27; // ecx
  int v28; // ebx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int *v34; // r8
  struct _ITEMIDLIST_ABSOLUTE **v35; // r9
  int v36; // r8d
  CMergedFolder *v37; // r15
  int v38; // eax
  int *v39; // r13
  int v40; // eax
  struct CMergedFldrNamespace *v41; // rdx
  struct _ITEMIDLIST_ABSOLUTE **v42; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v43; // [rsp+28h] [rbp-80h]
  const struct _ITEMIDLIST_ABSOLUTE *v44; // [rsp+28h] [rbp-80h]
  int v45; // [rsp+50h] [rbp-58h]
  int v46; // [rsp+54h] [rbp-54h] BYREF
  CMergedFolder *v47; // [rsp+58h] [rbp-50h]
  struct CMergedFldrNamespace *v48; // [rsp+60h] [rbp-48h]
  int v49; // [rsp+B8h] [rbp+10h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v50; // [rsp+C8h] [rbp+20h]

  v50 = a4;
  if ( !a2 )
    return 2147942487LL;
  v13 = a5;
  if ( !a5 )
    return 2147942487LL;
  v14 = a6;
  if ( !a6 )
    return 2147942487LL;
  v15 = a7;
  if ( !a7 )
    return 2147942487LL;
  v16 = a8;
  if ( !a8 )
    return 2147942487LL;
  if ( !a9 )
    return 2147942487LL;
  ID = (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  if ( (int)CMergedFolder::_IsWrap(ID) >= 0 )
    return 2147942487LL;
  v18 = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)a4);
  if ( (int)CMergedFolder::_IsWrap(v18) >= 0 )
    return 2147942487LL;
  if ( !*((_QWORD *)this + 6) )
    return 2147500037LL;
  if ( *a2 != 0x8000 && *a2 != 0x4000000 && *a2 != 0x8000000 )
  {
    *v15 = -1;
    v20 = a9;
    *v16 = 0LL;
    v48 = 0LL;
    v47 = (CMergedFolder *)((char *)this - 48);
    *v20 = 0LL;
    *v13 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
    *v14 = a4;
    Ptr = 0LL;
    IsChildIDInternal = CMergedFolder::_IsChildIDInternal(
                          (CMergedFolder *)((char *)this - 48),
                          (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                          0,
                          &v49);
    if ( IsChildIDInternal )
    {
      v23 = (struct _DPA *)*((_QWORD *)this + 6);
      if ( v23 )
        Ptr = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v23, v49);
    }
    v24 = CMergedFolder::_IsChildIDInternal((CMergedFolder *)((char *)this - 48), v50, 0, &v46);
    v45 = v24;
    if ( v24 )
    {
      v25 = (struct _DPA *)*((_QWORD *)this + 6);
      if ( v25 )
      {
        v48 = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(v25, v46);
        v24 = v45;
      }
      else
      {
        v48 = 0LL;
      }
    }
    v26 = -2147467259;
    if ( !IsChildIDInternal && !v24 )
      return v26;
    v27 = *a2;
    v26 = 0;
    v28 = 0;
    if ( *a2 > 32 )
    {
      if ( v27 != 64 && v27 != 4096 && v27 != 0x2000 )
      {
        if ( v27 != 0x20000 )
          return v26;
        v28 = 1;
        goto LABEL_42;
      }
    }
    else if ( v27 != 32 )
    {
      v29 = v27 - 1;
      if ( v29 )
      {
        v30 = v29 - 1;
        if ( v30 )
        {
          v31 = v30 - 2;
          if ( !v31 )
            goto LABEL_31;
          v32 = v31 - 4;
          if ( v32 )
          {
            if ( v32 != 8 )
              return v26;
            v28 = 1;
LABEL_31:
            if ( IsChildIDInternal )
              return (unsigned int)CMergedFolder::_TransformSingleNotify(
                                     v47,
                                     Ptr,
                                     v49,
                                     v28,
                                     0,
                                     (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                     a2,
                                     v13,
                                     v14);
            return v26;
          }
          v28 = 1;
        }
        if ( !IsChildIDInternal )
          return v26;
        return (unsigned int)CMergedFolder::_TransformSingleNotify(
                               v47,
                               Ptr,
                               v49,
                               v28,
                               1,
                               (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                               a2,
                               v13,
                               v14);
      }
LABEL_42:
      v34 = a2;
      v35 = v14;
      if ( IsChildIDInternal )
      {
        v36 = v49;
        v43 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
        v37 = v47;
        *a2 = v28 != 0 ? 16 : 4;
        v38 = CMergedFolder::_TransformSingleNotify(v37, Ptr, v36, v28, 0, v43, a2, v13, v14);
        v39 = a7;
        v26 = v38;
        v13 = a8;
        v34 = a7;
        v35 = a9;
        if ( v38 < 0 )
          return v26;
      }
      else
      {
        v37 = v47;
        v39 = a7;
      }
      v40 = v45;
      if ( v45 )
      {
        v41 = v48;
        v44 = v50;
        *v34 = v28 != 0 ? 8 : 2;
        v26 = CMergedFolder::_TransformSingleNotify(v37, v41, v46, v28, 1, v44, v34, v13, v35);
        v40 = v45;
      }
      if ( (v26 & 0x80000000) == 0 && IsChildIDInternal && v40 && (*a2 == 16 || *a2 == 4) && (*v39 == 8 || *v39 == 2) )
      {
        v42 = a8;
        *a2 = v28 != 0 ? 0x20000 : 1;
        *v39 = -1;
        *v14 = *v42;
        *v42 = 0LL;
      }
      return v26;
    }
    if ( !IsChildIDInternal )
      return v26;
    return (unsigned int)CMergedFolder::_AbsPidlToAbsWrap(
                           v47,
                           Ptr,
                           (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                           0,
                           0,
                           &v49,
                           v13);
  }
  return 0LL;
}
