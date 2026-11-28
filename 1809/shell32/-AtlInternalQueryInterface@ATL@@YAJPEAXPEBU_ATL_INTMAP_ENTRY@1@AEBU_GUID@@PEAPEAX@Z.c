/*
 * XREFs of ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5254
 * Callers:
 *     ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x1800CC2D0 (-_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z.c)
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804A6220 (-EnumConnections@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlInternalQueryInterface(
        char *a1,
        const struct ATL::_ATL_INTMAP_ENTRY *a2,
        const struct _GUID *a3,
        char **a4)
{
  _QWORD *i; // rdi
  _DWORD *v8; // rsi
  __int64 v9; // rbx
  char *v10; // rbx
  __int64 result; // rax

  if ( !a1 || !a2 )
    return 2147942487LL;
  if ( !a4 )
    return 2147500035LL;
  *a4 = 0LL;
  if ( !*(_QWORD *)&a3->Data1 && *(_DWORD *)a3->Data4 == 192 && *(_DWORD *)&a3->Data4[4] == 1174405120 )
  {
    v9 = *((_QWORD *)a2 + 1);
LABEL_14:
    v10 = &a1[v9];
    (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))(v10);
    result = 0LL;
    *a4 = v10;
  }
  else
  {
    for ( i = (_QWORD *)((char *)a2 + 16); *i; i += 3 )
    {
      v8 = (_DWORD *)*(i - 2);
      if ( !v8
        || *v8 == a3->Data1
        && v8[1] == *(_DWORD *)&a3->Data2
        && v8[2] == *(_DWORD *)a3->Data4
        && v8[3] == *(_DWORD *)&a3->Data4[4] )
      {
        if ( *i == 1LL )
        {
          v9 = *(i - 1);
          goto LABEL_14;
        }
        result = ((__int64 (__fastcall *)(char *, const struct _GUID *, char **, _QWORD))*i)(a1, a3, a4, *(i - 1));
        if ( !(_DWORD)result || v8 && (int)result < 0 )
          return result;
      }
    }
    return 2147500034LL;
  }
  return result;
}
