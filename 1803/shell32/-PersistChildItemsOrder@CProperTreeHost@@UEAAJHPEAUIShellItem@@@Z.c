/*
 * XREFs of ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x18038A250
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180070B10 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180098640 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180178B40 (--0-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180187470 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ @ 0x180388614 (--1PersistFrequentOrdering@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x18038A4CC (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ @ 0x18038A968 (-StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CProperTreeHost::PersistChildItemsOrder(CProperTreeHost *this, int a2, struct IShellItem *a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  bool v13; // bl
  CAutoDestItemsList *v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  struct IObjectCollection *v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v21[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"PersistFrequentOrdering");
  v21[0] = &FileExplorerTelemetry::PersistFrequentOrdering::`vftable';
  FileExplorerTelemetry::PersistFrequentOrdering::StartActivity((FileExplorerTelemetry::PersistFrequentOrdering *)v21);
  v6 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 344));
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 1442LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)v8);
    goto LABEL_24;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 21) + 56LL))(
         *((_QWORD *)this + 21),
         a3,
         0x10000000LL,
         v20) )
  {
    v7 = -2147418113;
    v9 = 1446LL;
    v8 = 2147549183LL;
    goto LABEL_5;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
  v10 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
          *((_QWORD *)this + 8),
          a3,
          5LL,
          &v17);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v18);
    v11 = CShellItemArrayAsCollection_CreateInstance(0LL, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v18);
    v7 = v11;
    if ( v11 >= 0 )
    {
      do
      {
        v11 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v18->lpVtbl->AddObject)(v18, v17);
        v7 = v11;
        if ( v11 < 0 )
        {
          v12 = 1460LL;
          goto LABEL_20;
        }
        v19 = 0LL;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
        v13 = (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64 *))(**((_QWORD **)this + 8) + 144LL))(
                *((_QWORD *)this + 8),
                v17,
                0LL,
                &v19) >= 0;
        Microsoft::WRL::ComPtr<IShellItem>::operator=(&v17, &v19);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v19);
      }
      while ( v13 );
      v7 = CAutoDestItemsList::PersistItemsInOrder(v14, v18);
      if ( v7 == -2147287007 )
      {
        v7 = -2147287007;
        goto LABEL_22;
      }
      if ( v7 < 0 )
      {
        v15 = (unsigned int)v7;
        v12 = 1471LL;
        goto LABEL_21;
      }
      if ( a2 )
        SHChangeNotify(4096, 5u, L"shell:::{679f85cb-0220-4080-b29b-5540cc05aab6}", 0LL);
      wil::ActivityBase<FileExplorerLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v21, 0);
      v7 = 0;
    }
    else
    {
      v12 = 1453LL;
LABEL_20:
      v15 = (unsigned int)v11;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\propertreehost.cpp",
        (const char *)v15);
    }
LABEL_22:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5AA,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v17);
LABEL_24:
  FileExplorerTelemetry::PersistFrequentOrdering::~PersistFrequentOrdering((FileExplorerTelemetry::PersistFrequentOrdering *)v21);
  return (unsigned int)v7;
}
