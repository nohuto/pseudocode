/*
 * XREFs of ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x180069620
 * Callers:
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18005F05C (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x18008FDD8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 * Callees:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18006071C (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x180068C50 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18006BAB0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ILCloneCB @ 0x18009D900 (ILCloneCB.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18009F2DC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18009F324 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800A884C (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800ACFF0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Create@CIDLTree@@SAJPEAPEAV1@@Z @ 0x1800B2098 (-Create@CIDLTree@@SAJPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Remove@?$CLinkedList@VCAnyAlias@@@@QEAAXPEBU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18027F0E4 (-Remove@-$CLinkedList@VCAnyAlias@@@@QEAAXPEBU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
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
  __int64 v16; // rax
  unsigned __int16 *v17; // rdx
  int v18; // r11d
  int v19; // r10d
  __int64 v20; // rcx
  int v21; // eax
  __int64 **v22; // r8
  __int64 *v23; // rdi
  void *v24; // r14
  unsigned __int16 *v25; // rbp
  unsigned __int16 *v26; // rcx
  unsigned __int16 *i; // rsi
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rbx
  char *v31; // rax
  char *v32; // r15
  size_t v33; // r12
  int v34; // eax
  __int64 v35; // rbx
  int v36; // r12d
  __int64 v37; // r12
  unsigned __int16 *v38; // rcx
  int v39; // r11d
  unsigned int v40; // r10d
  __int64 v41; // rdx
  unsigned __int16 *v42; // rcx
  int v43; // r8d
  int v44; // r9d
  __int64 v45; // rdx
  int v46; // eax
  __int64 v48; // rax
  void *v49; // rsi
  int v50; // ebx
  unsigned int v51; // [rsp+40h] [rbp-78h]
  CAnyAlias *v52; // [rsp+48h] [rbp-70h]
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-68h] BYREF
  __int64 **v54; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v55; // [rsp+60h] [rbp-58h] BYREF
  __int64 v56; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v54 = (__int64 **)a1;
  if ( !v2 )
  {
    CIDLTree::Create((struct CIDLTree **)(a1 + 56));
    v2 = *(_QWORD *)(a1 + 56);
  }
  if ( !v2 )
    return 0LL;
  *(_QWORD *)a2 = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 80) = a2;
  v52 = (CAnyAlias *)(a2 + 8);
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
  v51 = CChangeNotify::AddClient((struct CIDLTree **)a1, 7, *(const ITEMIDLIST **)(a2 + 16), 0LL, 0, 0, a2 + 8);
  if ( !v51 )
  {
    CLinkedList<CAnyAlias>::Remove(a1 + 80);
    return (int)CIDLTree::RemoveData(*(CIDLTree **)(a1 + 56), *(const struct _ITEMIDLIST_ABSOLUTE **)(a2 + 96), a2 + 8) < 0;
  }
  v5 = 0LL;
  v6 = (_QWORD *)(a1 + 80);
  while ( 1 )
  {
    if ( v5 )
    {
      v5 = (_QWORD *)*v5;
      goto LABEL_10;
    }
    if ( !v6 )
      break;
    v5 = (_QWORD *)*v6;
LABEL_10:
    if ( !v5 )
      break;
    v7 = (unsigned __int16 *)v5[12];
    v55 = 0LL;
    v8 = (unsigned __int16 *)*((_QWORD *)v52 + 1);
    v9 = STORAGE_SHGetDesktopFolderWorker(&v55);
    v10 = v55;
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
            if ( !(_WORD)v16 )
              break;
            v13 = (unsigned int)(v16 + v13);
            ++v15;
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
            if ( !(_WORD)v20 )
              break;
            v19 += v20;
            ++v18;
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
          v10 = v55;
          v11 = v21;
        }
      }
    }
    if ( v10 )
    {
      v55 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
    if ( !v11 )
    {
      if ( (unsigned int)ILIsHiddenEqual(v8, v7, 0xFFFFFFFFLL) )
        CAnyAlias::Activate((CAnyAlias *)(v5 + 1), *((const struct _ITEMIDLIST_ABSOLUTE **)v52 + 1), 1);
    }
  }
  if ( v54[5] )
  {
    v22 = v54 + 9;
    v23 = 0LL;
    v55 = v54 + 9;
    while ( 1 )
    {
LABEL_32:
      if ( v23 )
      {
        v23 = (__int64 *)*v23;
      }
      else
      {
        if ( !v22 )
          return v51;
        v23 = *v22;
      }
      if ( !v23 )
        return v51;
      v24 = (void *)v23[2];
      v25 = (unsigned __int16 *)*((_QWORD *)v52 + 11);
      if ( v25 && v24 )
      {
        v26 = (unsigned __int16 *)*((_QWORD *)v52 + 11);
        for ( i = (unsigned __int16 *)v23[2]; v26; i = (unsigned __int16 *)((char *)i + v29) )
        {
          v28 = *v26;
          if ( !(_WORD)v28 )
            break;
          if ( !i )
            goto LABEL_32;
          v29 = *i;
          if ( !(_WORD)v29 )
            goto LABEL_32;
          v26 = (unsigned __int16 *)((char *)v26 + v28);
        }
        v30 = (unsigned int)((_DWORD)i - (_DWORD)v24);
        if ( (int)v30 + 2 >= (unsigned int)v30 )
        {
          v31 = (char *)CoTaskMemAlloc((unsigned int)(v30 + 2));
          v22 = (__int64 **)v55;
          v32 = v31;
          if ( v31 )
          {
            v33 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v33 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v32);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            memset_0(v32, 0, v33);
            memcpy_0(v32, v24, (unsigned int)((_DWORD)i - (_DWORD)v24));
            *(_WORD *)&v32[v30] = 0;
            v56 = 0LL;
            v34 = STORAGE_SHGetDesktopFolderWorker(&v56);
            v35 = v56;
            v36 = v34;
            if ( v34 >= 0 )
            {
              v37 = 0x10000000LL;
              if ( v32 == (char *)v25 )
              {
                v36 = 0;
              }
              else
              {
                v38 = (unsigned __int16 *)v32;
                v39 = 0;
                v40 = 2;
                do
                {
                  v41 = *v38;
                  if ( !(_WORD)v41 )
                    break;
                  v40 += v41;
                  ++v39;
                  v38 = (unsigned __int16 *)((char *)v38 + v41);
                }
                while ( v38 );
                v42 = v25;
                v43 = 0;
                v44 = 2;
                do
                {
                  v45 = *v42;
                  if ( !(_WORD)v45 )
                    break;
                  v44 += v45;
                  ++v43;
                  v42 = (unsigned __int16 *)((char *)v42 + v45);
                }
                while ( v42 );
                if ( v40 == v44 && v39 == v43 && !memcmp_0(v32, v25, v40) )
                {
                  v36 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 ***))v35)(
                         v35,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v54) < 0 )
                    v37 = 0LL;
                  else
                    ((void (__fastcall *)(__int64 **))(*v54)[2])(v54);
                  v46 = (*(__int64 (__fastcall **)(__int64, __int64, char *, unsigned __int16 *))(*(_QWORD *)v35 + 56LL))(
                          v35,
                          v37,
                          v32,
                          v25);
                  v35 = v56;
                  v36 = v46;
                }
              }
            }
            if ( v35 )
            {
              v56 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
            }
            CoTaskMemFree(v32);
            v22 = (__int64 **)v55;
            if ( !v36 )
            {
              if ( i )
              {
                v48 = ILCloneCB(v24, (unsigned int)((_DWORD)i - (_DWORD)v24));
                v22 = (__int64 **)v55;
                v49 = (void *)v48;
                if ( v48 )
                {
                  v50 = ILIsEqualIncludingHiddenEx(v48, v25, 4294967294LL);
                  CoTaskMemFree(v49);
                  v22 = (__int64 **)v55;
                  if ( v50 )
                  {
                    CAnyAlias::Activate(v52, (const struct _ITEMIDLIST_ABSOLUTE *)v23[2], *((_DWORD *)v23 + 11));
                    v22 = (__int64 **)v55;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v51;
}
