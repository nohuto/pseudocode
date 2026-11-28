/*
 * XREFs of ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801C7B38
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo @ 0x1802A8F30 (SHELL32_CDBurn_GetLiveFSDiscInfo.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x18045660C (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804A7E10 (-_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x1800D78B4 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x1800D7980 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x1801C8E00 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1801D21F8 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CDBurn_GetLiveFSDiscInfo(int a1, int *a2, int *a3)
{
  int v6; // edi
  CCDBurn *v7; // rax
  CCDBurn *v8; // rbx

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = (CCDBurn *)operator new(0x420uLL);
    if ( v7 )
      v8 = CCDBurn::CCDBurn(v7);
    else
      v8 = 0LL;
    if ( v8 )
    {
      v6 = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v8 + 80), a1);
      if ( v6 >= 0 )
        CCDBurn::_GetTaskInfo(v8, 1, 0LL, 0LL, a2, a3);
      CCDBurn::Release(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
