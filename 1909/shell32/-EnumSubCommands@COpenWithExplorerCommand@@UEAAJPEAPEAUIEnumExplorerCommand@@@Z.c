/*
 * XREFs of ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802354E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x180233588 (CreateInstance_COpenWithExplorerCommandEnumerator_.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___ @ 0x180233AE4 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x18023B7CC (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::EnumSubCommands(
        COpenWithExplorerCommand *this,
        struct IEnumExplorerCommand **a2)
{
  struct IUnknown *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rdx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rcx
  unsigned int Instance_COpenWithExplorerCommandEnumerator; // eax
  unsigned int v7; // ebx
  struct IShellItem *v9; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (struct IUnknown *)*((_QWORD *)this - 1);
  v10 = 0LL;
  if ( _GetSelectedItem(v3, &v10) < 0 )
  {
    Instance_COpenWithExplorerCommandEnumerator = CreateInstance_COpenWithExplorerCommandEnumerator_(v5, a2);
  }
  else
  {
    v9 = v10;
    Instance_COpenWithExplorerCommandEnumerator = CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___(
                                                    (__int64 *)&v9,
                                                    v4,
                                                    a2);
  }
  v7 = Instance_COpenWithExplorerCommandEnumerator;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
  return v7;
}
