/*
 * XREFs of ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@HK@Z @ 0x180093710
 * Callers:
 *     ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180092E08 (-_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z @ 0x1800935E8 (-CreateFileSystemInterruptSource@CChangeNotify@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x18002FA68 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800938DC (-_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18009E840 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A1458 (-_GetIDListFromObjectWorker@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BE568 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x180255AD0 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-.c)
 *     ??$OplockInterruptSourceCreated@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z @ 0x180255BB8 (--$OplockInterruptSourceCreated@AEAK@ChangeNotifyTelemetry@@SAXAEAK@Z.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x1802561C8 (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x180258088 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

__int64 __fastcall CChangeNotify::_InsertInterruptSource(
        CChangeNotify *this,
        struct IChangeNotifySource *a2,
        struct IShellItem *a3,
        unsigned int a4,
        unsigned int a5)
{
  int IDListFromObjectWorker; // ebx
  struct IUnknown **v10; // rax
  struct IUnknown **v11; // rdi
  struct IUnknown **v12; // rsi
  struct IChangeNotifySource *v13; // rcx
  struct IUnknown *v14; // rdx
  struct IUnknown *v15; // r14
  struct IUnknown *v16; // r14
  __int64 v17; // rcx
  int v19; // eax
  int v20; // [rsp+20h] [rbp-40h]
  struct CIDLNode *v21; // [rsp+30h] [rbp-30h] BYREF
  struct IUnknown **v22; // [rsp+38h] [rbp-28h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  IDListFromObjectWorker = -2147024882;
  v10 = (struct IUnknown **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = v11 + 1;
    v13 = (struct IChangeNotifySource *)v11[1];
    if ( v13 != a2 )
    {
      v14 = v11[1];
      if ( a2 )
      {
        (*(void (__fastcall **)(struct IChangeNotifySource *, struct IUnknown *))(*(_QWORD *)a2 + 8LL))(a2, v14);
        v14 = *v12;
      }
      *v12 = (struct IUnknown *)a2;
      v13 = a2;
      if ( v14 )
      {
        ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
        v13 = (struct IChangeNotifySource *)*v12;
      }
    }
    IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct IChangeNotifySource *, CChangeNotify *, struct IShellItem *, _QWORD))(*(_QWORD *)v13 + 24LL))(
                               v13,
                               this,
                               a3,
                               a4);
    if ( IDListFromObjectWorker >= 0 )
    {
      v24 = 0LL;
      if ( a5 != -1 )
      {
        v19 = Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>(v11 + 1, &v24);
        if ( v19 >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 88LL))(v24, a5);
          ChangeNotifyTelemetry::OplockInterruptSourceCreated<unsigned long &>(&a5);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xCB5,
            (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
            (const char *)(unsigned int)v19,
            v20);
        }
      }
      pv = 0LL;
      IDListFromObjectWorker = -2147467262;
      *v11 = (struct IUnknown *)*((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = v11;
      v15 = *v12;
      if ( *v12 )
      {
        IDListFromObjectWorker = _GetIDListFromObjectWorker(*v12, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( IDListFromObjectWorker < 0 )
        {
          IDListFromObjectWorker = _GetItemFromObjectWorker(
                                     v15,
                                     &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                                     (void **)&v21);
          if ( IDListFromObjectWorker >= 0 )
          {
            IDListFromObjectWorker = (*(__int64 (__fastcall **)(struct CIDLNode *, LPVOID *))(*(_QWORD *)v21 + 40LL))(
                                       v21,
                                       &pv);
            (*(void (__fastcall **)(struct CIDLNode *))(*(_QWORD *)v21 + 16LL))(v21);
          }
        }
      }
      if ( IDListFromObjectWorker < 0 )
        goto LABEL_30;
      v16 = *v12;
      IDListFromObjectWorker = -2147418113;
      if ( (int)CIDLNode::GetNode(*((CIDLNode **)this + 6), 1, (const struct _ITEMIDLIST_RELATIVE *)pv, &v21, 0LL) >= 0 )
        IDListFromObjectWorker = CIDLNode::_AddData(v21, 11LL, v16);
      if ( IDListFromObjectWorker >= 0 )
      {
        ((void (__fastcall *)(struct IUnknown *, struct CIDLNode **))(*v12)->lpVtbl[3].QueryInterface)(*v12, &v21);
        ((void (__fastcall *)(struct IUnknown *, _QWORD))(*v12)->lpVtbl[3].AddRef)(
          *v12,
          (unsigned int)((_DWORD)v21 + 1));
        v11 = 0LL;
      }
      CoTaskMemFree(pv);
      if ( IDListFromObjectWorker < 0 )
      {
LABEL_30:
        v21 = (CChangeNotify *)((char *)this + 64);
        v22 = 0LL;
        while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v21) )
        {
          if ( v22 == v11 )
          {
            CLinkedWalk<CIDLNode>::Remove((__int64)&v21);
            break;
          }
        }
      }
      v17 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v11 + 1);
      CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(v11);
    }
  }
  return (unsigned int)IDListFromObjectWorker;
}
