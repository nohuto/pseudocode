/*
 * XREFs of ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x18032A710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18009890C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009D900 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x1800E4264 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800E4AA8 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x18032A56C (--_GExplorerCommandItem@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CGetCommandStateTask::DoWork(CGetCommandStateTask *this)
{
  ExplorerCommandItem *v2; // rax
  ExplorerCommandItem *v3; // rdi
  int RegDataDrivenCommand; // ebx
  __int64 v5; // rdx
  const ITEMIDLIST *v6; // rdx
  __int64 v7; // rdx
  __int128 v8; // xmm0
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-38h] BYREF
  struct IExplorerCommand *v12; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  struct IUnknown *v15; // [rsp+58h] [rbp-18h] BYREF
  struct IShellItemArray *v16; // [rsp+60h] [rbp-10h] BYREF

  v2 = (ExplorerCommandItem *)DirectUI::HAllocAndZero((DirectUI *)0x30);
  v3 = v2;
  if ( v2 )
    memset_0(v2, 0, 0x30uLL);
  else
    v3 = 0LL;
  if ( v3 )
  {
    RegDataDrivenCommand = 0;
    v16 = 0LL;
    if ( *((_QWORD *)this + 11) )
    {
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CGetCommandStateTask *)((char *)this + 88),
                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                               (void **)&v16,
                               1);
      if ( RegDataDrivenCommand < 0 )
        goto LABEL_28;
    }
    v15 = 0LL;
    if ( *((_QWORD *)this + 12) )
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CGetCommandStateTask *)((char *)this + 96),
                               &GUID_00000000_0000_0000_c000_000000000046,
                               (void **)&v15,
                               1);
    if ( RegDataDrivenCommand >= 0 )
    {
      v12 = 0LL;
      v5 = *((_QWORD *)this + 16);
      if ( v5 )
      {
        RegDataDrivenCommand = GetRegDataDrivenCommand(
                                 0LL,
                                 v5,
                                 *((_QWORD *)this + 17),
                                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                 &v12);
      }
      else
      {
        v6 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
        ppv = 0LL;
        RegDataDrivenCommand = SHBindToObject(0LL, v6, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
        if ( RegDataDrivenCommand >= 0 )
        {
          punkSite = 0LL;
          RegDataDrivenCommand = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                                   ppv,
                                   0LL,
                                   &GUID_000214e3_0000_0000_c000_000000000046,
                                   &punkSite);
          if ( RegDataDrivenCommand >= 0 )
          {
            punk = 0LL;
            RegDataDrivenCommand = _GetCommandFolder((struct IShellFolder **)&punk);
            if ( RegDataDrivenCommand >= 0 )
            {
              IUnknown_SetSite(punk, punkSite);
              v7 = *((_QWORD *)this + 9);
              v11 = 0LL;
              if ( v7 )
                RegDataDrivenCommand = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD, GUID *, struct IUnknown **))punk->lpVtbl[1].Release)(
                                         punk,
                                         v7,
                                         0LL,
                                         &GUID_000214e6_0000_0000_c000_000000000046,
                                         &v11);
              else
                ATL::AtlComPtrAssign(&v11, punk);
              if ( RegDataDrivenCommand >= 0 )
                RegDataDrivenCommand = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, _QWORD, GUID *, struct IExplorerCommand **))v11->lpVtbl[1].Release)(
                                         v11,
                                         *((_QWORD *)this + 8),
                                         0LL,
                                         &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                         &v12);
              IUnknown_SetSite(punk, 0LL);
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punkSite);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
      }
      if ( RegDataDrivenCommand >= 0 )
        RegDataDrivenCommand = ExplorerCommandItem::Init(v3, (IUnknown *)v12, v15, v16, 1u);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
    if ( RegDataDrivenCommand < 0 )
    {
LABEL_28:
      v8 = *(_OWORD *)((char *)this + 104);
      *((_DWORD *)v3 + 5) = 2;
      *(_OWORD *)v3 = v8;
    }
    if ( !PostMessageW(*((HWND *)this + 15), 0x405u, (WPARAM)v3, *((unsigned int *)this + 36)) )
      ExplorerCommandItem::`scalar deleting destructor'((LPVOID *)v3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
  }
  return 2147500037LL;
}
