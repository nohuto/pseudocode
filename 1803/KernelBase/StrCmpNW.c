/*
 * XREFs of StrCmpNW @ 0x180011280
 * Callers:
 *     StrStrNW @ 0x180004020 (StrStrNW.c)
 *     StrStrW @ 0x18000E750 (StrStrW.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v6; // rax
  int v7; // ebx
  unsigned __int16 *v8; // rdi
  __int64 SortNode; // rax
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v11) = 1024;
  v6 = NlsValidateLocale(&v11, 0LL);
  v7 = 0;
  if ( v6
    && (v8 = *(unsigned __int16 **)(v6 + 24)) != 0LL
    && (v11 = 0LL, DefaultSortVersion(), (SortNode = GetSortNode(v8)) != 0) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
           SortNode,
           402653184LL,
           psz1,
           (unsigned int)nChar,
           psz2,
           nChar,
           0LL,
           v11);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v7 - 2;
}
