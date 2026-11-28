/*
 * XREFs of ?GetState@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801E8150
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x1801EC85C (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFold.c)
 */

__int64 __fastcall CViewRemotePrintersCommand::GetState(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int FolderFromSelection; // ebx
  __int64 v6; // rax
  struct IShellFolder *v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  *a4 = 1;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(this, a2, &v8);
  if ( FolderFromSelection >= 0 )
  {
    if ( v8 )
    {
      FolderFromSelection = IUnknown_GetClassID(v8, v9);
      if ( FolderFromSelection >= 0 )
      {
        v6 = v9[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
        if ( v9[0] == *(_QWORD *)&CLSID_NetworkServer.Data1 )
          v6 = v9[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
        if ( !v6 )
          *a4 = 0;
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v8);
  return (unsigned int)FolderFromSelection;
}
