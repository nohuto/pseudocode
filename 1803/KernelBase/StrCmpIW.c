/*
 * XREFs of StrCmpIW @ 0x180010520
 * Callers:
 *     ChrCmpIW @ 0x18000EA50 (ChrCmpIW.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpIW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v3; // rax
  int v4; // ebx
  unsigned __int16 *v5; // rdi
  __int64 SortNode; // rax
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v8) = 1024;
  v3 = NlsValidateLocale(&v8, 0LL);
  v4 = 0;
  if ( v3
    && (v5 = *(unsigned __int16 **)(v3 + 24)) != 0LL
    && (v8 = 0LL, DefaultSortVersion(), (SortNode = GetSortNode(v5)) != 0) )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR))(SortNode + 240))(SortNode, 134217729LL, psz1);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v4 - 2;
}
