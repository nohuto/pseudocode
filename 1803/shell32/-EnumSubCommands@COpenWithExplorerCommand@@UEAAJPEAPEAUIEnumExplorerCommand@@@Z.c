/*
 * XREFs of ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1801E6B50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x1801E52A4 (CreateInstance_COpenWithExplorerCommandEnumerator_.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem_____ptr64_ @ 0x1801E5850 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem_____ptr64_.c)
 *     ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801ED084 (-_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::EnumSubCommands(
        COpenWithExplorerCommand *this,
        struct IEnumExplorerCommand **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rdx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rcx
  unsigned int Instance_COpenWithExplorerCommandEnumerator; // eax
  unsigned int v6; // ebx
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  if ( COpenWithExplorerCommand::_GetSelectedItem((COpenWithExplorerCommand *)((char *)this - 16), &v9) < 0 )
  {
    Instance_COpenWithExplorerCommandEnumerator = CreateInstance_COpenWithExplorerCommandEnumerator_(v4, a2);
  }
  else
  {
    v8 = v9;
    Instance_COpenWithExplorerCommandEnumerator = CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem_____ptr64_(
                                                    (__int64 *)&v8,
                                                    v3,
                                                    a2);
  }
  v6 = Instance_COpenWithExplorerCommandEnumerator;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
  return v6;
}
