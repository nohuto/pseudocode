/*
 * XREFs of ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x180163DF4
 * Callers:
 *     SHELL32_CDBurn_GetTaskInfo @ 0x18022C510 (SHELL32_CDBurn_GetTaskInfo.c)
 *     ?_CanBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802C4500 (-_CanBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanClear@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802C4550 (-_CanClear@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802C45A0 (-_CanErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1803C8AF0 (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x180162FF0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180166900 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x18016D6B8 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CDBurn_GetTaskInfo(unsigned int a1, int *a2, int *a3, int *a4, int *a5)
{
  CCDBurn *v9; // rax
  CCDBurn *v10; // rdi
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF

  v9 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
  if ( v9 )
    v10 = CCDBurn::CCDBurn(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v13 = 0LL;
    if ( v10 == (CCDBurn *)-16LL
      || ((**((void (__fastcall ***)(__int64, GUID *, __int64 *))v10 + 2))(
            (__int64)v10 + 16,
            &GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6,
            &v13),
          !v13) )
    {
      v11 = -2147467262;
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, a1);
      if ( v11 >= 0 )
      {
        CCDBurn::_GetTaskInfo(v10, 0, a2, a3, a4, a5);
        v11 = 0;
      }
    }
    CCDBurn::Release(v10);
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
