/*
 * XREFs of ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18031CD50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x18031E088 (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x18031E55C (CreateDataObjectFromShellItemArray.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandStoreShimOverIContextMenuCB::GetState(
        CCommandStoreShimOverIContextMenuCB *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v6; // ebx
  struct IDataObject *v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 1;
  if ( *((_DWORD *)this + 24) )
  {
    v8 = 0LL;
    v6 = CreateDataObjectFromShellItemArray(a2, a2, &v8);
    if ( v6 >= 0
      && (int)CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
                (CCommandStoreShimOverIContextMenuCB *)((char *)this - 16),
                v8,
                0) >= 0 )
    {
      *a4 = 0;
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}
