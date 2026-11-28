/*
 * XREFs of ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x18045660C
 * Callers:
 *     ?_CanBurnDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804564C0 (-_CanBurnDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanClearStagingArea@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804564E0 (-_CanClearStagingArea@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanCloseUDFSession@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180456500 (-_CanCloseUDFSession@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanEraseDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180456540 (-_CanEraseDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801C7B38 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801C7D14 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?_GetDriveNumber@CDrivesViewCallback@@CAJPEAUIShellItemArray@@PEAH@Z @ 0x1804567C0 (-_GetDriveNumber@CDrivesViewCallback@@CAJPEAUIShellItemArray@@PEAH@Z.c)
 */

__int64 __fastcall CDrivesViewCallback::_CheckBurnTasks(struct IShellItemArray *a1, int a2, _DWORD *a3)
{
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int *v8; // r8
  int *v9; // rdx
  int *v10; // r8
  int *v11; // rdx
  int v13; // [rsp+50h] [rbp+20h] BYREF
  int v14; // [rsp+58h] [rbp+28h] BYREF

  *a3 = 2;
  if ( (int)CDrivesViewCallback::_GetDriveNumber(a1, &v13) < 0 )
    return 0LL;
  v5 = a2 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return 0LL;
        v14 = 0;
        v8 = &v14;
        v9 = 0LL;
      }
      else
      {
        v14 = 0;
        v9 = &v14;
        v8 = 0LL;
      }
      CDBurn_GetLiveFSDiscInfo(v13, v9, v8);
      goto LABEL_12;
    }
    v10 = &v14;
    v11 = 0LL;
  }
  else
  {
    v10 = 0LL;
    v11 = &v14;
  }
  if ( (int)CDBurn_GetTaskInfo(v13, v11, v10, 0LL, 0LL) < 0 )
    return 0LL;
LABEL_12:
  if ( v14 )
    *a3 = 0;
  return 0LL;
}
