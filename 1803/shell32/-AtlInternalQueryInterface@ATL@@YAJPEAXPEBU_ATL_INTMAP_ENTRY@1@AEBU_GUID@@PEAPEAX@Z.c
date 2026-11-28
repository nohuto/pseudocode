/*
 * XREFs of ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18028832C
 * Callers:
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x180288D80 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x180433680 (-EnumConnections@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002BE40 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z @ 0x1802885A8 (-InlineIsEqualUnknown@ATL@@YAHAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ATL::AtlInternalQueryInterface(
        char *a1,
        const struct ATL::_ATL_INTMAP_ENTRY *a2,
        const struct _GUID *a3,
        char **a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  char *v10; // rbx
  _QWORD *i; // rbx
  __int64 v12; // rsi

  if ( !a1 || !a2 )
    return 2147942487LL;
  if ( !a4 )
    return 2147500035LL;
  *a4 = 0LL;
  if ( (unsigned int)ATL::InlineIsEqualUnknown(a3) )
  {
    v9 = *(_QWORD *)(v8 + 8);
    goto LABEL_7;
  }
  for ( i = (_QWORD *)(v8 + 16); ; i += 3 )
  {
    if ( !*i )
      return 2147500034LL;
    v12 = *(i - 2);
    if ( !v12 || InlineIsEqualGUID((const GUID *)*(i - 2), a3) )
      break;
LABEL_15:
    ;
  }
  if ( *i != 1LL )
  {
    result = ((__int64 (__fastcall *)(char *, const struct _GUID *, char **, _QWORD))*i)(a1, a3, a4, *(i - 1));
    if ( !(_DWORD)result || v12 && (int)result < 0 )
      return result;
    goto LABEL_15;
  }
  v9 = *(i - 1);
LABEL_7:
  v10 = &a1[v9];
  (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
  result = 0LL;
  *a4 = v10;
  return result;
}
