/*
 * XREFs of ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x180431750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x1804315C4 (-Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Advise(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, _BYTE *, struct IUnknown **),
        _DWORD *a3)
{
  signed int v6; // ebx
  int v7; // eax
  struct IUnknown *v9; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+28h] [rbp-30h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( !a2 || !a3 )
    return 2147500035LL;
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v10);
  v6 = (**a2)(a2, v10, &v9);
  if ( v6 < 0 )
  {
    if ( v6 == -2147467262 )
      v6 = -2147220990;
  }
  else
  {
    v7 = ATL::CComDynamicUnkArray::Add((ATL::CComDynamicUnkArray *)(a1 + 8), v9);
    *a3 = v7;
    v6 = v7 == 0 ? 0x80040201 : 0;
    if ( !v7 )
      ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  if ( v6 < 0 )
    *a3 = 0;
  return (unsigned int)v6;
}
