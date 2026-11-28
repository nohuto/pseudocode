/*
 * XREFs of ?ControlQueryInterface@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180432940
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x1802885A8 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::ControlQueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rbx

  v3 = a1 - 64;
  if ( !a1 )
    v3 = 0LL;
  if ( v3 )
  {
    if ( !a3 )
      return 2147500035LL;
    *a3 = 0LL;
    if ( ATL::InlineIsEqualUnknown(a2) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
      result = 0LL;
      *a3 = v3;
      return result;
    }
    v7 = &unk_180535330;
    while ( 1 )
    {
      v8 = *(v7 - 2);
      if ( !v8 || InlineIsEqualGUID((const GUID *)*(v7 - 2), a2) )
      {
        if ( *v7 == 1LL )
        {
          v9 = v3 + *(v7 - 1);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
          result = 0LL;
          *a3 = v9;
          return result;
        }
        result = ((__int64 (__fastcall *)(__int64, const GUID *, _QWORD *, _QWORD))*v7)(v3, a2, a3, *(v7 - 1));
        if ( !(_DWORD)result || v8 && (int)result < 0 )
          return result;
      }
      v7 += 3;
      if ( !*v7 )
        return 2147500034LL;
    }
  }
  return 2147942487LL;
}
