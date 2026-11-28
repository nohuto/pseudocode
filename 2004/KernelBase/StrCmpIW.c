/*
 * XREFs of StrCmpIW @ 0x1800250E0
 * Callers:
 *     ChrCmpIW @ 0x1800715E0 (ChrCmpIW.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetSortNode @ 0x180021F70 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180022980 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  LCID *v3; // rax
  int v4; // ebx
  unsigned __int16 *v5; // rdi
  int *v6; // rax
  __int64 (__fastcall **SortNode)(PVOID, __int64, PCWSTR); // rax
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v9) = 1024;
  v3 = NlsValidateLocale((LCID *)&v9, 0);
  v4 = 0;
  if ( v3
    && (v5 = (unsigned __int16 *)*((_QWORD *)v3 + 3)) != 0LL
    && (v9 = 0LL,
        v6 = DefaultSortVersion(),
        (SortNode = (__int64 (__fastcall **)(PVOID, __int64, PCWSTR))GetSortNode(v5, (__int64)v6, 0LL)) != 0LL) )
  {
    v4 = SortNode[30](SortNode, 134217729LL, psz1);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v4 - 2;
}
