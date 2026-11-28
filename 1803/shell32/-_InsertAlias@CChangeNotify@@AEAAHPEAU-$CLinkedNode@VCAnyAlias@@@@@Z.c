/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180032950
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180032E14 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1802082F4 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002A178 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800319AC (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180034400 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180094350 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800948C8 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ILCloneCB @ 0x180094FC4 (ILCloneCB.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800ECC2A (memcmp_0.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18014F0CC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x180202FD0 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180208F94 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertAlias(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // r12
  unsigned __int16 *v7; // r14
  unsigned __int16 *v8; // rbp
  int v9; // eax
  _QWORD *v10; // rsi
  int v11; // ebx
  __int64 v12; // rbx
  size_t v13; // r8
  unsigned __int16 *v14; // rdx
  int v15; // r9d
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rcx
  int v18; // r10d
  int v19; // r11d
  unsigned __int16 v20; // dx
  int v21; // eax
  __int64 **v22; // r8
  __int64 *v23; // r14
  void *v24; // r13
  const ITEMIDLIST *v25; // r12
  _WORD *v26; // rcx
  _WORD *v27; // r15
  __int64 v28; // rsi
  ITEMIDLIST *v29; // rax
  ITEMIDLIST *v30; // rdi
  size_t v31; // rbx
  int v32; // eax
  __int64 v33; // rbx
  int v34; // ebp
  __int64 v35; // rbp
  int v36; // r8d
  ITEMIDLIST *v37; // rcx
  int v38; // r10d
  unsigned int v39; // r11d
  USHORT cb; // dx
  const ITEMIDLIST *v41; // rcx
  int v42; // r9d
  USHORT v43; // dx
  int v44; // eax
  __int64 result; // rax
  const ITEMIDLIST *v47; // rax
  ITEMIDLIST *v48; // rdi
  int v49; // ebx
  unsigned int v50; // [rsp+40h] [rbp-78h]
  CAnyAlias *v51; // [rsp+48h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-68h] BYREF
  __int64 **v53; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v54; // [rsp+60h] [rbp-58h] BYREF
  __int64 v55; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v53 = (__int64 **)a1;
  if ( !v2 )
  {
    CIDLTree::Create((struct CIDLTree **)(a1 + 56));
    result = *(_QWORD *)(a1 + 56);
    if ( !result )
      return result;
  }
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = a2;
  v51 = (CAnyAlias *)(a2 + 8);
  if ( (int)CIDLNode::GetNode(
              *(CIDLNode **)(a1 + 56),
              1,
              *(const struct _ITEMIDLIST_RELATIVE **)(a2 + 96),
              (struct CIDLNode **)&ppMalloc,
              0LL) < 0
    || (int)CIDLNode::_AddData(ppMalloc, 7LL, a2 + 8) < 0 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return 0LL;
  }
  v50 = CChangeNotify::AddClient(a1, 7, *(const ITEMIDLIST **)(a2 + 16), 0LL, 0, 0, (struct IUnknownVtbl *)(a2 + 8));
  if ( !v50 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return CIDLTree::RemoveData(*(CIDLTree **)(a1 + 56), *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 + 96), a2 + 8) < 0;
  }
  v5 = 0LL;
  v6 = (_QWORD *)(a1 + 80);
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (_QWORD *)*v5;
      goto LABEL_8;
    }
    if ( !v6 )
      break;
    v5 = (_QWORD *)*v6;
LABEL_8:
    if ( !v5 )
      break;
    v7 = (unsigned __int16 *)v5[12];
    v54 = 0LL;
    v8 = (unsigned __int16 *)*((_QWORD *)v51 + 1);
    v9 = STORAGE_SHGetDesktopFolderWorker(&v54);
    v10 = v54;
    v11 = v9;
    if ( v9 >= 0 )
    {
      v12 = 0x10000000LL;
      if ( v8 == v7 )
      {
        v11 = 0;
      }
      else
      {
        v13 = 0LL;
        v14 = v8;
        v15 = 0;
        if ( v8 )
        {
          v13 = 2LL;
          do
          {
            v16 = *v14;
            if ( !*v14 )
              break;
            ++v15;
            v13 = v16 + (unsigned int)v13;
            v14 = (unsigned __int16 *)((char *)v14 + v16);
          }
          while ( v14 );
        }
        v17 = v7;
        v18 = 0;
        v19 = 0;
        if ( v7 )
        {
          v19 = 2;
          do
          {
            v20 = *v17;
            if ( !*v17 )
              break;
            ++v18;
            v19 += v20;
            v17 = (unsigned __int16 *)((char *)v17 + v20);
          }
          while ( v17 );
        }
        if ( v15 == v18 && (_DWORD)v13 == v19 && !memcmp_0(v8, v7, v13) )
        {
          v11 = 0;
        }
        else
        {
          if ( (*(int (__fastcall **)(_QWORD *, GUID *, LPMALLOC *))*v10)(
                 v10,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc) < 0 )
            v12 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v21 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned __int16 *, unsigned __int16 *))(*v10 + 56LL))(
                  v10,
                  v12,
                  v8,
                  v7);
          v10 = v54;
          v11 = v21;
        }
      }
    }
    if ( v10 )
    {
      v54 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    if ( !v11 )
    {
      if ( (unsigned int)ILIsHiddenEqual(v8, v7, 0xFFFFFFFFLL) )
        CAnyAlias::Activate((CAnyAlias *)(v5 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)v51 + 1), 1);
    }
  }
  if ( v53[5] )
  {
    v22 = v53 + 9;
    v54 = v53 + 9;
    v23 = 0LL;
    while ( 1 )
    {
LABEL_29:
      if ( v23 )
      {
        v23 = (__int64 *)*v23;
      }
      else
      {
        if ( !v22 )
          return v50;
        v23 = *v22;
      }
      if ( !v23 )
        return v50;
      v24 = (void *)v23[2];
      v25 = (const ITEMIDLIST *)*((_QWORD *)v51 + 11);
      if ( v25 && v24 )
      {
        v26 = (_WORD *)*((_QWORD *)v51 + 11);
        v27 = (_WORD *)v23[2];
        while ( v26 && *v26 )
        {
          if ( !v27 || !*v27 )
            goto LABEL_29;
          v26 = (_WORD *)((char *)v26 + (unsigned __int16)*v26);
          v27 = (_WORD *)((char *)v27 + (unsigned __int16)*v27);
        }
        v28 = (unsigned int)((_DWORD)v27 - (_DWORD)v24);
        if ( (int)v28 + 2 >= (unsigned int)v28 )
        {
          v29 = (ITEMIDLIST *)CoTaskMemAlloc((unsigned int)(v28 + 2));
          v22 = (__int64 **)v54;
          v30 = v29;
          if ( v29 )
          {
            v31 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v31 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v30);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v30, 0, v31);
            memcpy_0(v30, v24, (unsigned int)v28);
            *(USHORT *)((char *)&v30->mkid.cb + v28) = 0;
            v55 = 0LL;
            v32 = STORAGE_SHGetDesktopFolderWorker(&v55);
            v33 = v55;
            v34 = v32;
            if ( v32 >= 0 )
            {
              v35 = 0x10000000LL;
              if ( v30 == v25 )
              {
                v34 = 0;
              }
              else
              {
                v36 = 0;
                v37 = v30;
                v38 = 0;
                v39 = 2;
                do
                {
                  cb = v37->mkid.cb;
                  if ( !v37->mkid.cb )
                    break;
                  ++v38;
                  v39 += cb;
                  v37 = (ITEMIDLIST *)((char *)v37 + cb);
                }
                while ( v37 );
                v41 = v25;
                v42 = 2;
                do
                {
                  v43 = v41->mkid.cb;
                  if ( !v41->mkid.cb )
                    break;
                  ++v36;
                  v42 += v43;
                  v41 = (const ITEMIDLIST *)((char *)v41 + v43);
                }
                while ( v41 );
                if ( v39 == v42 && v38 == v36 && !memcmp_0(v30, v25, v39) )
                {
                  v34 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 ***))v33)(
                         v33,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v53) < 0 )
                    v35 = 0LL;
                  else
                    ((void (__fastcall *)(__int64 **))(*v53)[2])(v53);
                  v44 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, const ITEMIDLIST *))(*(_QWORD *)v33 + 56LL))(
                          v33,
                          v35,
                          v30,
                          v25);
                  v33 = v55;
                  v34 = v44;
                }
              }
            }
            if ( v33 )
            {
              v55 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
            }
            CoTaskMemFree(v30);
            v22 = (__int64 **)v54;
            if ( !v34 )
            {
              if ( v27 )
              {
                v47 = (const ITEMIDLIST *)ILCloneCB(v24, (unsigned int)v28);
                v22 = (__int64 **)v54;
                v48 = (ITEMIDLIST *)v47;
                if ( v47 )
                {
                  v49 = ILIsEqualIncludingHiddenEx(v47, v25, 0xFFFFFFFE);
                  CoTaskMemFree(v48);
                  v22 = (__int64 **)v54;
                  if ( v49 )
                  {
                    CAnyAlias::Activate(v51, (const struct _ITEMIDLIST_ABSOLUTE *)v23[2], *((_DWORD *)v23 + 11));
                    v22 = (__int64 **)v54;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v50;
}
