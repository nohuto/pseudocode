/*
 * XREFs of StrCmpNW @ 0x18003BE60
 * Callers:
 *     StrStrW @ 0x1800373C0 (StrStrW.c)
 *     StrStrNW @ 0x1800BDC50 (StrStrNW.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E9C0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const wchar_t *v9; // rdi
  int v10; // ebx
  __int64 SortNode; // rax
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v13) = 1024;
  v6 = NlsValidateLocale(&v13, 0LL);
  if ( v6 && (v9 = *(const wchar_t **)(v6 + 24)) != 0LL )
  {
    v10 = 0;
    v13 = 0LL;
    DefaultSortVersion(v8, v7);
    SortNode = GetSortNode(v9);
    if ( SortNode )
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
              SortNode,
              402653184LL,
              psz1,
              (unsigned int)nChar,
              psz2,
              nChar,
              0LL,
              v13);
    else
      SetLastError_0(0x57u);
  }
  else
  {
    SetLastError_0(0x57u);
    v10 = 0;
  }
  return v10 - 2;
}
