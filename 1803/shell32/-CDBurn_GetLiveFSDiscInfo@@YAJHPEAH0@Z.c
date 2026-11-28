/*
 * XREFs of ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x180163C2C
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo @ 0x18022C500 (SHELL32_CDBurn_GetLiveFSDiscInfo.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1803C8AF0 (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18040F6C0 (-_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x180162FF0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x180164DF0 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180166900 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x18016D6B8 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CDBurn_GetLiveFSDiscInfo(int a1, int *a2, int *a3)
{
  signed int v6; // ebx
  CCDBurn *v7; // rax
  CCDBurn *v8; // rdi

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = (CCDBurn *)DirectUI::HAllocAndZero((DirectUI *)0x420);
    v8 = v7 ? CCDBurn::CCDBurn(v7) : 0LL;
    v6 = v8 == 0LL ? 0x8007000E : 0;
    if ( v8 )
    {
      v6 = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v8 + 80), a1);
      if ( v6 >= 0 )
        CCDBurn::_GetTaskInfo(v8, 1, 0LL, 0LL, a2, a3);
      CCDBurn::Release(v8);
    }
  }
  return (unsigned int)v6;
}
