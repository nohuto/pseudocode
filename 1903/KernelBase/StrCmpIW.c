/*
 * XREFs of StrCmpIW @ 0x1800424C0
 * Callers:
 *     ChrCmpIW @ 0x180043650 (ChrCmpIW.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v2; // r8
  LCID *v4; // rax
  int v5; // ebx
  __int64 v6; // rdi
  int *v7; // rax
  __int64 (__fastcall **SortNode)(PVOID, __int64, PCWSTR); // rax
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v10) = 1024;
  v4 = NlsValidateLocale((LCID *)&v10, 0LL, v2);
  v5 = 0;
  if ( v4
    && (v6 = *((_QWORD *)v4 + 3)) != 0
    && (v10 = 0LL,
        v7 = DefaultSortVersion(),
        (SortNode = (__int64 (__fastcall **)(PVOID, __int64, PCWSTR))GetSortNode(v6, (__int64)v7, 0LL)) != 0LL) )
  {
    v5 = SortNode[30](SortNode, 134217729LL, psz1);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v5 - 2;
}
