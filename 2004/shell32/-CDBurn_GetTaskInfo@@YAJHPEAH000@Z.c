/*
 * XREFs of ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801C7D14
 * Callers:
 *     SHELL32_CDBurn_GetTaskInfo @ 0x1802A8F40 (SHELL32_CDBurn_GetTaskInfo.c)
 *     ?_CanBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18035AEA0 (-_CanBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanClear@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18035AEF0 (-_CanClear@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18035AF40 (-_CanErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x18045660C (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800D78B4 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800D7980 (-Release@CCDBurn@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801D21F8 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDBurn_GetTaskInfo(unsigned int a1, int *a2, int *a3, int *a4, int *a5)
{
  CCDBurn *v9; // rax
  CCDBurn *v10; // rdi
  CCDBurn *v11; // rcx
  int v12; // ebx
  CCDBurn *v14; // [rsp+30h] [rbp-48h] BYREF

  v9 = (CCDBurn *)operator new(0x420uLL);
  v14 = v9;
  if ( v9 )
    v10 = CCDBurn::CCDBurn(v9);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = 0LL;
    v14 = 0LL;
    if ( v10 != (CCDBurn *)-16LL )
    {
      (**((void (__fastcall ***)(__int64, GUID *, CCDBurn **))v10 + 2))(
        (__int64)v10 + 16,
        &GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6,
        &v14);
      v11 = v14;
    }
    if ( v11 )
    {
      v12 = (*(__int64 (__fastcall **)(CCDBurn *, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, a1);
      if ( v12 >= 0 )
      {
        CCDBurn::_GetTaskInfo(v10, 0, a2, a3, a4, a5);
        v12 = 0;
      }
    }
    else
    {
      v12 = -2147467262;
    }
    CCDBurn::Release(v10);
    if ( v14 )
      (*(void (__fastcall **)(CCDBurn *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
