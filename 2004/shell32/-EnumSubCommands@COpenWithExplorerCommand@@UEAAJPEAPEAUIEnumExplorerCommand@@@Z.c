/*
 * XREFs of ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18025C170
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x180259E88 (CreateInstance_COpenWithExplorerCommandEnumerator_.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___ @ 0x18025A4D4 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___.c)
 *     ?_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z @ 0x180262BC0 (-_GetSelectedItem@@YAJPEAUIUnknown@@PEAPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COpenWithExplorerCommand::EnumSubCommands(struct IUnknown **this, struct IEnumExplorerCommand **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rdx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rcx
  unsigned int Instance_COpenWithExplorerCommandEnumerator; // eax
  unsigned int v6; // ebx
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  if ( _GetSelectedItem(*(this - 1), &v9) < 0 )
  {
    Instance_COpenWithExplorerCommandEnumerator = CreateInstance_COpenWithExplorerCommandEnumerator_(v4, a2);
  }
  else
  {
    v8 = v9;
    Instance_COpenWithExplorerCommandEnumerator = CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___(
                                                    (__int64 *)&v8,
                                                    v3,
                                                    a2);
  }
  v6 = Instance_COpenWithExplorerCommandEnumerator;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
  return v6;
}
