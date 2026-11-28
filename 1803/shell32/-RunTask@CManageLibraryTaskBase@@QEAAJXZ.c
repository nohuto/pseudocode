/*
 * XREFs of ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180463590
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180452EC0 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18045B384 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18045C9C4 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x18045D608 (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x18045DD54 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x180096B68 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x180096C30 (-Wait@CEventResult@@QEAAJHKPEAH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CreateProgressDialog @ 0x180460CF0 (CreateProgressDialog.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x180463560 (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryTaskBase::RunTask(CManageLibraryTaskBase *this, __int64 a2, __int64 a3)
{
  int ProgressDialog; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  ProgressDialog = CreateProgressDialog(*((_DWORD *)this + 4), *((_DWORD *)this + 5), a3, (__int64)&v7);
  if ( ProgressDialog >= 0 )
  {
    ProgressDialog = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(
                       v7,
                       *((_QWORD *)this + 1),
                       0LL,
                       32LL,
                       0LL);
    if ( ProgressDialog >= 0 )
    {
      ProgressDialog = CEventResult::CreateInstance(1, (struct CEventResult **)this + 3);
      if ( ProgressDialog >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 10);
        if ( SHCreateThread(CManageLibraryTaskBase::s_RunTask, this, 8u, 0LL)
          || (ProgressDialog = ResultFromKnownLastError(), ProgressDialog >= 0) )
        {
          while ( 1 )
          {
            ProgressDialog = CEventResult::Wait(*((CEventResult **)this + 3), 1, 0x1388u, &v6);
            if ( !v6 )
              break;
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7) )
            {
              ProgressDialog = -2147023673;
              break;
            }
          }
        }
        else
        {
          CManageLibraryTaskBase::Release(this);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ProgressDialog;
}
