/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x180031428
 * Callers:
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800311C8 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800312CC (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x18002D790 (-Initialize@FileSystemInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x180034400 (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800971D8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ @ 0x18009A38C (-InternalRelease@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x18014F43C (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x18014F460 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        IUnknown *a3,
        unsigned int a4)
{
  HRESULT v8; // edi
  char *v9; // rax
  char *v10; // rbx
  struct IChangeNotifySource *v11; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(FileSystemInterruptSource *, __int64 (__fastcall ***)(CChangeNotify *__hidden, const struct _GUID *, void **), IUnknown *, int); // rax
  int v14; // eax
  __int64 v15; // r15
  struct CIDLNode *v17; // [rsp+30h] [rbp-20h] BYREF
  char *v18; // [rsp+38h] [rbp-18h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-10h] BYREF

  v8 = -2147024882;
  v9 = (char *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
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
    v13 = *(__int64 (__fastcall **)(FileSystemInterruptSource *, __int64 (__fastcall ***)(CChangeNotify *__hidden, const struct _GUID *, void **), IUnknown *, int))(*(_QWORD *)v11 + 24LL);
    if ( v13 == FileSystemInterruptSource::Initialize )
      v14 = FileSystemInterruptSource::Initialize(
              v11,
              (__int64 (__fastcall ***)(CChangeNotify *__hidden, const struct _GUID *, void **))this,
              a3,
              a4);
    else
      v14 = v13(v11, (__int64 (__fastcall ***)(CChangeNotify *__hidden, const struct _GUID *, void **))this, a3, a4);
    v8 = v14;
    if ( v14 >= 0 )
    {
      *(_QWORD *)v10 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v10;
      v8 = SHGetIDListFromObject(*((IUnknown **)v10 + 1), &ppidl);
      if ( v8 < 0 )
        goto LABEL_23;
      v15 = *((_QWORD *)v10 + 1);
      v8 = -2147418113;
      if ( (int)CIDLNode::GetNode(*((CIDLNode **)this + 6), 1, (const struct _ITEMIDLIST_RELATIVE *)ppidl, &v17, 0LL) >= 0 )
        v8 = CIDLNode::_AddData(v17, 11LL, v15);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct CIDLNode **))(**((_QWORD **)v10 + 1) + 72LL))(*((_QWORD *)v10 + 1), &v17);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v10 + 1) + 80LL))(
          *((_QWORD *)v10 + 1),
          (unsigned int)((_DWORD)v17 + 1));
        v10 = 0LL;
      }
      CoTaskMemFree(ppidl);
      if ( v8 < 0 )
      {
LABEL_23:
        v18 = 0LL;
        v17 = (CChangeNotify *)((char *)this + 64);
        while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v17) )
        {
          if ( v18 == v10 )
          {
            CLinkedWalk<CIDLNode>::Remove(&v17);
            break;
          }
        }
      }
    }
    if ( v10 )
    {
      Microsoft::WRL::ComPtr<IChangeNotifySource>::InternalRelease(v10 + 8);
      CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(v10);
    }
  }
  return (unsigned int)v8;
}
