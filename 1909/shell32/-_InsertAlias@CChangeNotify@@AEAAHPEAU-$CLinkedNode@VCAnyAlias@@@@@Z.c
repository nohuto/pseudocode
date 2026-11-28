/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18009B9B0
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180091D6C (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800C9B00 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800338DC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x180033924 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ILCloneCB @ 0x1800385D4 (ILCloneCB.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18004DACC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x18004F134 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800938DC (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800948DC (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800984E4 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18009E840 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180257B70 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertAlias(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v5; // rdi
  unsigned __int16 *v6; // r14
  unsigned __int16 *v7; // rbp
  int v8; // eax
  _QWORD *v9; // rsi
  int v10; // ebx
  __int64 v11; // rbx
  size_t v12; // r8
  unsigned __int16 *v13; // rdx
  int v14; // r9d
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rdx
  int v17; // r10d
  int v18; // r11d
  unsigned __int16 v19; // cx
  int v20; // eax
  __int64 **v21; // r8
  __int64 *v22; // rdi
  void *v23; // r14
  const ITEMIDLIST *v24; // rbp
  _WORD *v25; // rcx
  _WORD *v26; // rsi
  __int64 v27; // rbx
  ITEMIDLIST *v28; // rax
  ITEMIDLIST *v29; // r12
  size_t v30; // r15
  int v31; // eax
  __int64 v32; // rbx
  int v33; // r15d
  __int64 v34; // r15
  ITEMIDLIST *v35; // rcx
  int v36; // r11d
  unsigned int v37; // r10d
  USHORT cb; // dx
  const ITEMIDLIST *v39; // rcx
  int v40; // r8d
  int v41; // r9d
  USHORT v42; // dx
  int v43; // eax
  char *v45; // rax
  char *v46; // rsi
  int v47; // ebx
  unsigned int v48; // [rsp+40h] [rbp-78h]
  CAnyAlias *v49; // [rsp+48h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-68h] BYREF
  __int64 v51; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v52; // [rsp+60h] [rbp-58h] BYREF
  __int64 v53; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v53 = a1;
  if ( !v2 )
  {
    CIDLTree::Create((struct _ITEMID_CHILD ***)(a1 + 56));
    v2 = *(_QWORD *)(a1 + 56);
  }
  if ( !v2 )
    return 0LL;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = a2;
  v49 = (CAnyAlias *)(a2 + 8);
  if ( (int)CIDLNode::GetNode(
              *(CIDLNode **)(a1 + 56),
              1,
              *(const struct _ITEMIDLIST_RELATIVE **)(a2 + 96),
              (struct CIDLNode **)&ppMalloc,
              0LL) < 0
    || (int)CIDLNode::_AddData((__int64)ppMalloc, 7, a2 + 8) < 0 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80, a2);
    return 0LL;
  }
  v48 = CChangeNotify::AddClient(a1, 7, *(const ITEMIDLIST **)(a2 + 16), 0LL, 0, 0, (struct IUnknownVtbl *)(a2 + 8));
  if ( !v48 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80, a2);
    return (int)CIDLTree::RemoveData(*(CIDLTree **)(a1 + 56), *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 + 96), a2 + 8) < 0;
  }
  v5 = 0LL;
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (_QWORD *)*v5;
      goto LABEL_10;
    }
    if ( a1 == -80 )
      break;
    v5 = *(_QWORD **)(a1 + 80);
LABEL_10:
    if ( !v5 )
      break;
    v6 = (unsigned __int16 *)v5[12];
    v52 = 0LL;
    v7 = (unsigned __int16 *)*((_QWORD *)v49 + 1);
    v8 = STORAGE_SHGetDesktopFolderWorker(&v52);
    v9 = v52;
    v10 = v8;
    if ( v8 >= 0 )
    {
      v11 = 0x10000000LL;
      if ( v7 == v6 )
      {
        v10 = 0;
      }
      else
      {
        v12 = 0LL;
        v13 = v7;
        v14 = 0;
        if ( v7 )
        {
          v12 = 2LL;
          do
          {
            v15 = *v13;
            if ( !*v13 )
              break;
            ++v14;
            v12 = v15 + (unsigned int)v12;
            v13 = (unsigned __int16 *)((char *)v13 + v15);
          }
          while ( v13 );
        }
        v16 = v6;
        v17 = 0;
        v18 = 0;
        if ( v6 )
        {
          v18 = 2;
          do
          {
            v19 = *v16;
            if ( !*v16 )
              break;
            ++v17;
            v18 += v19;
            v16 = (unsigned __int16 *)((char *)v16 + v19);
          }
          while ( v16 );
        }
        if ( v14 == v17 && (_DWORD)v12 == v18 && !memcmp_0(v7, v6, v12) )
        {
          v10 = 0;
        }
        else
        {
          if ( (*(int (__fastcall **)(_QWORD *, GUID *, LPMALLOC *))*v9)(
                 v9,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc) < 0 )
            v11 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v20 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned __int16 *, unsigned __int16 *))(*v9 + 56LL))(
                  v9,
                  v11,
                  v7,
                  v6);
          v9 = v52;
          v10 = v20;
        }
      }
    }
    if ( v9 )
    {
      v52 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
    }
    if ( !v10 && ILIsHiddenEqual((__int64)v7, (__int64)v6, -1) )
      CAnyAlias::Activate((CAnyAlias *)(v5 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)v49 + 1), 1);
  }
  if ( *(_QWORD *)(v53 + 40) )
  {
    v21 = (__int64 **)(v53 + 72);
    v22 = 0LL;
    v52 = (_QWORD *)(v53 + 72);
    while ( 1 )
    {
LABEL_32:
      if ( v22 )
      {
        v22 = (__int64 *)*v22;
      }
      else
      {
        if ( !v21 )
          return v48;
        v22 = *v21;
      }
      if ( !v22 )
        return v48;
      v23 = (void *)v22[2];
      v24 = (const ITEMIDLIST *)*((_QWORD *)v49 + 11);
      if ( v24 && v23 )
      {
        v25 = (_WORD *)*((_QWORD *)v49 + 11);
        v26 = (_WORD *)v22[2];
        while ( v25 && *v25 )
        {
          if ( !v26 || !*v26 )
            goto LABEL_32;
          v25 = (_WORD *)((char *)v25 + (unsigned __int16)*v25);
          v26 = (_WORD *)((char *)v26 + (unsigned __int16)*v26);
        }
        v27 = (unsigned int)((_DWORD)v26 - (_DWORD)v23);
        if ( (int)v27 + 2 >= (unsigned int)v27 )
        {
          v28 = (ITEMIDLIST *)CoTaskMemAlloc((unsigned int)(v27 + 2));
          v21 = (__int64 **)v52;
          v29 = v28;
          if ( v28 )
          {
            v30 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v30 = ((__int64 (__fastcall *)(LPMALLOC, ITEMIDLIST *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v29);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v29, 0, v30);
            memcpy_0(v29, v23, (unsigned int)((_DWORD)v26 - (_DWORD)v23));
            *(USHORT *)((char *)&v29->mkid.cb + v27) = 0;
            v53 = 0LL;
            v31 = STORAGE_SHGetDesktopFolderWorker(&v53);
            v32 = v53;
            v33 = v31;
            if ( v31 >= 0 )
            {
              v34 = 0x10000000LL;
              if ( v29 == v24 )
              {
                v33 = 0;
              }
              else
              {
                v35 = v29;
                v36 = 0;
                v37 = 2;
                do
                {
                  cb = v35->mkid.cb;
                  if ( !v35->mkid.cb )
                    break;
                  ++v36;
                  v37 += cb;
                  v35 = (ITEMIDLIST *)((char *)v35 + cb);
                }
                while ( v35 );
                v39 = v24;
                v40 = 0;
                v41 = 2;
                do
                {
                  v42 = v39->mkid.cb;
                  if ( !v39->mkid.cb )
                    break;
                  ++v40;
                  v41 += v42;
                  v39 = (const ITEMIDLIST *)((char *)v39 + v42);
                }
                while ( v39 );
                if ( v37 == v41 && v36 == v40 && !memcmp_0(v29, v24, v37) )
                {
                  v33 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v32)(
                         v32,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v51) < 0 )
                    v34 = 0LL;
                  else
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
                  v43 = (*(__int64 (__fastcall **)(__int64, __int64, ITEMIDLIST *, const ITEMIDLIST *))(*(_QWORD *)v32 + 56LL))(
                          v32,
                          v34,
                          v29,
                          v24);
                  v32 = v53;
                  v33 = v43;
                }
              }
            }
            if ( v32 )
            {
              v53 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
            }
            CoTaskMemFree(v29);
            v21 = (__int64 **)v52;
            if ( !v33 )
            {
              if ( v26 )
              {
                v45 = ILCloneCB(v23, (unsigned int)((_DWORD)v26 - (_DWORD)v23));
                v21 = (__int64 **)v52;
                v46 = v45;
                if ( v45 )
                {
                  v47 = ILIsEqualIncludingHiddenEx((const ITEMIDLIST *)v45, v24, 0xFFFFFFFE);
                  CoTaskMemFree(v46);
                  v21 = (__int64 **)v52;
                  if ( v47 )
                  {
                    CAnyAlias::Activate(v49, (const struct _ITEMIDLIST_ABSOLUTE *)v22[2], *((_DWORD *)v22 + 11));
                    v21 = (__int64 **)v52;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v48;
}
