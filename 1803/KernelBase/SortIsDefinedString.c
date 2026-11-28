/*
 * XREFs of SortIsDefinedString @ 0x1800BA7E0
 * Callers:
 *     <none>
 * Callees:
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     VersionValue @ 0x1800681B8 (VersionValue.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall SortIsDefinedString(
        NLS_FUNCTION Function,
        DWORD dwFlags,
        LPNLSVERSIONINFO lpVersionInformation,
        LPCWSTR lpString,
        INT cchStr)
{
  DWORD v8; // eax
  DWORD v9; // ecx
  PVOID SortNode; // rax
  __int64 *v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = (__int64 *)lpVersionInformation;
  v8 = VersionValue((int **)&v12);
  if ( v8 )
  {
    v9 = v8;
LABEL_3:
    SetLastError_0(v9);
    return 0;
  }
  SortNode = GetSortNode((unsigned __int16 *)&word_1801874D4, v12, 0LL);
  if ( !SortNode )
  {
    v9 = 87;
    goto LABEL_3;
  }
  return (*((__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, LPCWSTR, INT))SortNode + 32))(
           SortNode,
           Function,
           dwFlags,
           lpString,
           cchStr);
}
