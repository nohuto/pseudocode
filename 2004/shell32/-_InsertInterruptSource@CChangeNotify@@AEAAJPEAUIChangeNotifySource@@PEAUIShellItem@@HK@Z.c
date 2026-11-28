/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x1800950F8
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180094940 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180094FDC (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180067FE4 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18006BAB0 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18006BD40 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x180091ED8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ILCloneFirst @ 0x180095850 (ILCloneFirst.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x180095938 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE0F8 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180277FD4 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027CC14 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-.c)
 *     ??$OplockInterruptSourceCreated@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z @ 0x18027CD9C (--$OplockInterruptSourceCreated@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x18027D438 (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x18027F6C0 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IShellItem *a3,
        unsigned int a4,
        unsigned int a5)
{
  CChangeNotify *v8; // r14
  int IDListFromObjectWorker; // edi
  struct IChangeNotifySource **v10; // rsi
  struct IChangeNotifySource **v11; // r13
  struct IChangeNotifySource *v12; // rcx
  struct IChangeNotifySource *v13; // rdx
  struct IUnknown *v14; // rbx
  ITEMIDLIST *v15; // r15
  struct CIDLNode *v16; // r14
  struct IChangeNotifySource *v17; // rbx
  LPMALLOC *Kid; // rbx
  int inited; // r12d
  char *v20; // rax
  char *v21; // rcx
  __int64 v22; // rcx
  char *v24; // rax
  LPITEMIDLIST v25; // rax
  int v26; // eax
  int v27; // [rsp+20h] [rbp-50h]
  CChangeNotify *v28; // [rsp+30h] [rbp-40h] BYREF
  struct IChangeNotifySource **v29; // [rsp+38h] [rbp-38h]
  struct IChangeNotifySource *v30; // [rsp+40h] [rbp-30h]
  struct CIDLNode *v31; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v8 = this;
  v28 = this;
  IDListFromObjectWorker = -2147024882;
  v10 = (struct IChangeNotifySource **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    return (unsigned int)IDListFromObjectWorker;
  v11 = v10 + 1;
  v12 = v10[1];
  if ( v12 != a2 )
  {
    v13 = v10[1];
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IChangeNotifySource *, struct IChangeNotifySource *))(*(_QWORD *)a2 + 8LL))(
        a2,
        v13);
      v13 = *v11;
    }
    *v11 = a2;
    v12 = a2;
    if ( v13 )
    {
      (*(void (__fastcall **)(struct IChangeNotifySource *))(*(_QWORD *)v13 + 16LL))(v13);
      v12 = *v11;
    }
  }
  IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct IChangeNotifySource *, CChangeNotify *, struct IShellItem *, _QWORD))(*(_QWORD *)v12 + 24LL))(
                             v12,
                             v8,
                             a3,
                             a4);
  if ( IDListFromObjectWorker >= 0 )
  {
    v33 = 0LL;
    if ( a5 != -1 )
    {
      v26 = Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>(v10 + 1, &v33);
      if ( v26 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 88LL))(v33, a5);
        ChangeNotifyTelemetry::OplockInterruptSourceCreated<unsigned long &>(&a5);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCC8,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
          (const char *)(unsigned int)v26,
          v27);
      }
    }
    *v10 = (struct IChangeNotifySource *)*((_QWORD *)v8 + 8);
    *((_QWORD *)v8 + 8) = v10;
    v14 = (struct IUnknown *)*v11;
    v15 = 0LL;
    pv = 0LL;
    IDListFromObjectWorker = -2147467262;
    if ( v14 )
    {
      IDListFromObjectWorker = _GetIDListFromObjectWorker(v14, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( IDListFromObjectWorker < 0 )
      {
        IDListFromObjectWorker = _GetItemFromObjectWorker(
                                   v14,
                                   &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                   (void **)&v31);
        if ( IDListFromObjectWorker >= 0 )
        {
          IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v31 + 40LL))(
                                     v31,
                                     &pv);
          (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
      v15 = (ITEMIDLIST *)pv;
    }
    if ( IDListFromObjectWorker < 0 )
      goto LABEL_55;
    v16 = (struct CIDLNode *)*((_QWORD *)v8 + 6);
    v17 = *v11;
    v30 = *v11;
    IDListFromObjectWorker = -2147418113;
    if ( !v15 || !v15->mkid.cb )
    {
      v31 = v16;
      goto LABEL_21;
    }
    v31 = 0LL;
    Kid = (LPMALLOC *)CIDLNode::_GetKid((__int64)v16, &v15->mkid.cb);
    if ( Kid )
      goto LABEL_18;
    inited = CIDLNode::_InitSF(v16);
    if ( inited < 0 )
      goto LABEL_25;
    v24 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    Kid = (LPMALLOC *)v24;
    if ( v24 )
    {
      *(_QWORD *)v24 = 0LL;
      *(_OWORD *)(v24 + 8) = 0LL;
      *(_OWORD *)(v24 + 24) = 0LL;
      *(_OWORD *)(v24 + 40) = 0LL;
      *((_QWORD *)v24 + 7) = 0LL;
    }
    else
    {
      Kid = 0LL;
    }
    if ( Kid )
    {
      v25 = ILCloneFirst(v15);
      Kid[2] = (LPMALLOC)v25;
      Kid[4] = (LPMALLOC)v16;
      if ( v25 )
      {
        *Kid = (LPMALLOC)*((_QWORD *)v16 + 4);
        *((_QWORD *)v16 + 4) = Kid;
        goto LABEL_39;
      }
      CLinkedNode<CIDLNode>::`scalar deleting destructor'(Kid);
      Kid = 0LL;
    }
    inited = -2147024882;
LABEL_39:
    if ( !Kid )
    {
LABEL_19:
      if ( inited >= 0 )
      {
        v16 = v31;
        v17 = v30;
LABEL_21:
        v20 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        v21 = v20;
        if ( v20 )
        {
          *(_QWORD *)v20 = 0LL;
          *(_OWORD *)(v20 + 8) = 0LL;
        }
        else
        {
          v21 = 0LL;
        }
        if ( v21 )
        {
          *((_DWORD *)v21 + 2) = 11;
          *((_QWORD *)v21 + 2) = v17;
          *(_QWORD *)v21 = *((_QWORD *)v16 + 5);
          *((_QWORD *)v16 + 5) = v21;
          IDListFromObjectWorker = 0;
        }
        else
        {
          IDListFromObjectWorker = -2147467259;
        }
      }
LABEL_25:
      if ( IDListFromObjectWorker >= 0 )
      {
        (*(void (__fastcall **)(struct IChangeNotifySource *, struct CIDLNode **))(*(_QWORD *)*v11 + 72LL))(*v11, &v31);
        (*(void (__fastcall **)(struct IChangeNotifySource *, _QWORD))(*(_QWORD *)*v11 + 80LL))(
          *v11,
          (unsigned int)((_DWORD)v31 + 1));
        v10 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( IDListFromObjectWorker >= 0 )
      {
LABEL_28:
        v22 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        goto LABEL_30;
      }
      v8 = v28;
LABEL_55:
      v28 = (CChangeNotify *)((char *)v8 + 64);
      v29 = 0LL;
      while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v28) )
      {
        if ( v29 == v10 )
        {
          CLinkedWalk<CIDLNode>::Remove((__int64)&v28);
          goto LABEL_28;
        }
      }
      goto LABEL_28;
    }
LABEL_18:
    ++*((_DWORD *)Kid + 2);
    inited = CIDLNode::GetNode(
               Kid + 1,
               1,
               (const struct _ITEMIDLIST_RELATIVE *)((char *)v15 + v15->mkid.cb),
               (LPMALLOC **)&v31,
               0LL);
    goto LABEL_19;
  }
LABEL_30:
  if ( v10 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v10 + 1);
    CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(v10);
  }
  return (unsigned int)IDListFromObjectWorker;
}
