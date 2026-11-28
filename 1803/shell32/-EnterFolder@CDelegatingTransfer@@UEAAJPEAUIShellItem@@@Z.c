/*
 * XREFs of ?EnterFolder@CDelegatingTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180219A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x180096470 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ??$?8UITransferSource@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UITransferSource@@@01@$$T@Z @ 0x1800EAD18 (--$-8UITransferSource@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UITransferSource@@@01@$$T@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?9UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@01@$$T@Z @ 0x18014E7F8 (--$-9UIUnifiedTile@UnifiedTile@Shell@WindowsInternal@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIUnified.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x1802198F4 (-CheckAndReportError@@YAJJ@Z.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18021AC08 (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDelegatingTransfer::EnterFolder(CDelegatingTransfer *this, struct IShellItem *a2)
{
  _QWORD *v2; // rdi
  int Transfer; // ebx
  __int64 *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)((char *)this + 72);
  Transfer = 0;
  if ( Microsoft::WRL::operator==<ITransferSource>((_QWORD *)this + 9)
    && (v8 = 0LL,
        v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>(&v8),
        Transfer = CDelegatingTransfer::_GetTransfer(
                     (CDelegatingTransfer *)((char *)this - 8),
                     a2,
                     &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
                     (void **)v6),
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v8),
        Transfer < 0)
    || !Microsoft::WRL::operator!=<WindowsInternal::Shell::UnifiedTile::IUnifiedTile>(v2) )
  {
    CheckAndReportError((unsigned int)Transfer);
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(*(_QWORD *)*v2 + 112LL))(*v2, a2);
  }
  return (unsigned int)Transfer;
}
