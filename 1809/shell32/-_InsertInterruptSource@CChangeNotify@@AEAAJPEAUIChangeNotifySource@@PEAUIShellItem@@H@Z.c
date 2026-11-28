/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180035964
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x180035858 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18004942C (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180036970 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003FF50 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180093758 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800A8378 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x18024FB5C (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IShellItem *a3,
        unsigned int a4)
{
  int IDListFromObjectWorker; // edi
  _QWORD *v9; // rax
  void *v10; // rbx
  struct IChangeNotifySource *v11; // rcx
  __int64 v12; // rdx
  struct IUnknown *v13; // rsi
  __int64 v14; // rsi
  struct CIDLNode *v16; // [rsp+30h] [rbp-20h] BYREF
  void *v17; // [rsp+38h] [rbp-18h]
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  IDListFromObjectWorker = -2147024882;
  v9 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *v9 = 0LL;
    v9[1] = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = (struct IChangeNotifySource *)*((_QWORD *)v10 + 1);
    if ( v11 != a2 )
    {
      v12 = *((_QWORD *)v10 + 1);
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IChangeNotifySource *, __int64))(*(_QWORD *)a2 + 8LL))(a2, v12);
        v12 = *((_QWORD *)v10 + 1);
      }
      *((_QWORD *)v10 + 1) = a2;
      v11 = a2;
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        v11 = (struct IChangeNotifySource *)*((_QWORD *)v10 + 1);
      }
    }
    IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct IChangeNotifySource *, CChangeNotify *, struct IShellItem *, _QWORD))(*(_QWORD *)v11 + 24LL))(
                               v11,
                               this,
                               a3,
                               a4);
    if ( IDListFromObjectWorker >= 0 )
    {
      pv = 0LL;
      IDListFromObjectWorker = -2147467262;
      *(_QWORD *)v10 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v10;
      v13 = (struct IUnknown *)*((_QWORD *)v10 + 1);
      if ( v13 )
      {
        IDListFromObjectWorker = _GetIDListFromObjectWorker(
                                   *((struct IUnknown **)v10 + 1),
                                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( IDListFromObjectWorker < 0 )
        {
          IDListFromObjectWorker = _GetItemFromObjectWorker(
                                     v13,
                                     &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                     (void **)&v16);
          if ( IDListFromObjectWorker >= 0 )
          {
            IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v16 + 40LL))(
                                       v16,
                                       &pv);
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
      if ( IDListFromObjectWorker < 0 )
        goto LABEL_24;
      v14 = *((_QWORD *)v10 + 1);
      IDListFromObjectWorker = -2147418113;
      if ( (int)CIDLNode::GetNode(*((CIDLNode **)this + 6), 1, (const struct _ITEMIDLIST_RELATIVE *)pv, &v16, 0LL) >= 0 )
        IDListFromObjectWorker = CIDLNode::_AddData(v16, 11LL, v14);
      if ( IDListFromObjectWorker >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct CIDLNode **))(**((_QWORD **)v10 + 1) + 72LL))(*((_QWORD *)v10 + 1), &v16);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v10 + 1) + 80LL))(
          *((_QWORD *)v10 + 1),
          (unsigned int)((_DWORD)v16 + 1));
        v10 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( IDListFromObjectWorker < 0 )
      {
LABEL_24:
        v17 = 0LL;
        v16 = (CChangeNotify *)((char *)this + 64);
        while ( (unsigned int)CLinkedWalk<CAnyAlias>::Step(&v16) )
        {
          if ( v17 == v10 )
          {
            CLinkedWalk<CIDLNode>::Remove(&v16);
            break;
          }
        }
      }
    }
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v10 + 1);
      CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(v10);
    }
  }
  return (unsigned int)IDListFromObjectWorker;
}
