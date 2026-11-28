/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18003A8D0
 * Callers:
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800253A8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x180025814 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180036970 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180044AA4 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180094C64 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800AA330 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x1800AA378 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ILCloneCB @ 0x1800B0B7C (ILCloneCB.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800C631C (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800C7D18 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     memcpy_0 @ 0x1801228F6 (memcpy_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180250A28 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertAlias(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  CAnyAlias *v5; // rbp
  __int64 v6; // rdx
  _QWORD *v7; // rdi
  _QWORD *v8; // r12
  unsigned __int16 *v9; // r14
  unsigned __int16 *v10; // rbp
  int v11; // eax
  _QWORD *v12; // rsi
  int v13; // ebx
  __int64 v14; // rbx
  size_t v15; // r8
  unsigned __int16 *v16; // rdx
  int v17; // r9d
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // rdx
  int v20; // r10d
  int v21; // r11d
  unsigned __int16 v22; // cx
  int v23; // eax
  int v24; // eax
  __int64 **v25; // r8
  __int64 *v26; // rdi
  void *v27; // r14
  char *v28; // rbp
  _WORD *v29; // rcx
  _WORD *v30; // rsi
  __int64 v31; // rbx
  char *v32; // rax
  char *v33; // r12
  size_t v34; // r15
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // rbx
  int v38; // r15d
  __int64 v39; // r15
  unsigned __int16 *v40; // rcx
  int v41; // r11d
  unsigned int v42; // r10d
  unsigned __int16 v43; // dx
  unsigned __int16 *v44; // rcx
  int v45; // r8d
  int v46; // r9d
  unsigned __int16 v47; // dx
  int v48; // eax
  __int64 v50; // rax
  void *v51; // rsi
  int v52; // ebx
  unsigned int v53; // [rsp+40h] [rbp-78h]
  CAnyAlias *v54; // [rsp+48h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-68h] BYREF
  __int64 **v56; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v57; // [rsp+60h] [rbp-58h] BYREF
  __int64 v58; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v56 = (__int64 **)a1;
  if ( !v2 )
  {
    CIDLTree::Create((struct CIDLTree **)(a1 + 56));
    v2 = *(_QWORD *)(a1 + 56);
  }
  if ( !v2 )
    return 0LL;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  v5 = (CAnyAlias *)(a2 + 8);
  *(_QWORD *)(a1 + 80) = a2;
  v54 = (CAnyAlias *)(a2 + 8);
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
  v53 = CChangeNotify::AddClient(a1, 7LL, *(_QWORD *)(a2 + 16), 0LL, 0, 0, a2 + 8);
  if ( !v53 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80, a2);
    return CIDLTree::RemoveData(*(CIDLTree **)(a1 + 56), *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 + 96), a2 + 8) < 0;
  }
  v7 = 0LL;
  v8 = (_QWORD *)(a1 + 80);
  while ( 1 )
  {
    if ( v7 )
    {
      v7 = (_QWORD *)*v7;
      goto LABEL_10;
    }
    if ( !v8 )
      break;
    v7 = (_QWORD *)*v8;
LABEL_10:
    if ( !v7 )
      break;
    v9 = (unsigned __int16 *)v7[12];
    v10 = (unsigned __int16 *)*((_QWORD *)v5 + 1);
    v57 = 0LL;
    v11 = STORAGE_SHGetDesktopFolderWorker(&v57, v6);
    v12 = v57;
    v13 = v11;
    if ( v11 >= 0 )
    {
      v14 = 0x10000000LL;
      if ( v10 == v9 )
      {
        v13 = 0;
      }
      else
      {
        v15 = 0LL;
        v16 = v10;
        v17 = 0;
        if ( v10 )
        {
          v15 = 2LL;
          do
          {
            v18 = *v16;
            if ( !*v16 )
              break;
            ++v17;
            v15 = v18 + (unsigned int)v15;
            v16 = (unsigned __int16 *)((char *)v16 + v18);
          }
          while ( v16 );
        }
        v19 = v9;
        v20 = 0;
        v21 = 0;
        if ( v9 )
        {
          v21 = 2;
          do
          {
            v22 = *v19;
            if ( !*v19 )
              break;
            ++v20;
            v21 += v22;
            v19 = (unsigned __int16 *)((char *)v19 + v22);
          }
          while ( v19 );
        }
        if ( v17 == v20 && (_DWORD)v15 == v21 && !memcmp_0(v10, v9, v15) )
        {
          v13 = 0;
        }
        else
        {
          if ( (*(int (__fastcall **)(_QWORD *, GUID *, LPMALLOC *))*v12)(
                 v12,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &ppMalloc) < 0 )
            v14 = 0LL;
          else
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          v23 = (*(__int64 (__fastcall **)(_QWORD *, __int64, unsigned __int16 *, unsigned __int16 *))(*v12 + 56LL))(
                  v12,
                  v14,
                  v10,
                  v9);
          v12 = v57;
          v13 = v23;
        }
      }
    }
    if ( v12 )
    {
      v57 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
    }
    v24 = v13 == 0;
    if ( !v13 )
      v24 = ILIsHiddenEqual(v10, v9, 0xFFFFFFFFLL);
    v5 = v54;
    if ( v24 )
      CAnyAlias::Activate((CAnyAlias *)(v7 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)v54 + 1), 1);
  }
  if ( v56[5] )
  {
    v25 = v56 + 9;
    v26 = 0LL;
    v57 = v56 + 9;
    while ( 1 )
    {
LABEL_33:
      if ( v26 )
      {
        v26 = (__int64 *)*v26;
      }
      else
      {
        if ( !v25 )
          return v53;
        v26 = *v25;
      }
      if ( !v26 )
        return v53;
      v27 = (void *)v26[2];
      v28 = (char *)*((_QWORD *)v54 + 11);
      if ( v28 && v27 )
      {
        v29 = (_WORD *)*((_QWORD *)v54 + 11);
        v30 = (_WORD *)v26[2];
        while ( v29 && *v29 )
        {
          if ( !v30 || !*v30 )
            goto LABEL_33;
          v29 = (_WORD *)((char *)v29 + (unsigned __int16)*v29);
          v30 = (_WORD *)((char *)v30 + (unsigned __int16)*v30);
        }
        v31 = (unsigned int)((_DWORD)v30 - (_DWORD)v27);
        if ( (int)v31 + 2 >= (unsigned int)v31 )
        {
          v32 = (char *)CoTaskMemAlloc((unsigned int)(v31 + 2));
          v25 = (__int64 **)v57;
          v33 = v32;
          if ( v32 )
          {
            v34 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v34 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v33);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v33, 0, v34);
            memcpy_0(v33, v27, (unsigned int)((_DWORD)v30 - (_DWORD)v27));
            *(_WORD *)&v33[v31] = 0;
            v58 = 0LL;
            v36 = STORAGE_SHGetDesktopFolderWorker(&v58, v35);
            v37 = v58;
            v38 = v36;
            if ( v36 >= 0 )
            {
              v39 = 0x10000000LL;
              if ( v33 == v28 )
              {
                v38 = 0;
              }
              else
              {
                v40 = (unsigned __int16 *)v33;
                v41 = 0;
                v42 = 2;
                do
                {
                  v43 = *v40;
                  if ( !*v40 )
                    break;
                  ++v41;
                  v42 += v43;
                  v40 = (unsigned __int16 *)((char *)v40 + v43);
                }
                while ( v40 );
                v44 = (unsigned __int16 *)v28;
                v45 = 0;
                v46 = 2;
                do
                {
                  v47 = *v44;
                  if ( !*v44 )
                    break;
                  ++v45;
                  v46 += v47;
                  v44 = (unsigned __int16 *)((char *)v44 + v47);
                }
                while ( v44 );
                if ( v42 == v46 && v41 == v45 && !memcmp_0(v33, v28, v42) )
                {
                  v38 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 ***))v37)(
                         v37,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v56) < 0 )
                    v39 = 0LL;
                  else
                    ((void (__fastcall *)(__int64 **))(*v56)[2])(v56);
                  v48 = (*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)v37 + 56LL))(
                          v37,
                          v39,
                          v33,
                          v28);
                  v37 = v58;
                  v38 = v48;
                }
              }
            }
            if ( v37 )
            {
              v58 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
            }
            CoTaskMemFree(v33);
            v25 = (__int64 **)v57;
            if ( !v38 )
            {
              if ( v30 )
              {
                v50 = ILCloneCB(v27, (unsigned int)((_DWORD)v30 - (_DWORD)v27));
                v25 = (__int64 **)v57;
                v51 = (void *)v50;
                if ( v50 )
                {
                  v52 = ILIsEqualIncludingHiddenEx(v50, v28, 4294967294LL);
                  CoTaskMemFree(v51);
                  v25 = (__int64 **)v57;
                  if ( v52 )
                  {
                    CAnyAlias::Activate(v54, (const struct _ITEMIDLIST_ABSOLUTE *)v26[2], *((_DWORD *)v26 + 11));
                    v25 = (__int64 **)v57;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v53;
}
