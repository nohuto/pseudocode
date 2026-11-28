/*
 * XREFs of StrCmpNW @ 0x1800231A0
 * Callers:
 *     StrStrW @ 0x180027B50 (StrStrW.c)
 *     StrStrNW @ 0x1800E7BF0 (StrStrNW.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  unsigned __int16 *v11; // rdi
  __int64 SortNode; // rax
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v14) = 1024;
  v6 = NlsValidateLocale(&v14, 0LL);
  v10 = 0;
  if ( v6
    && (v11 = *(unsigned __int16 **)(v6 + 24)) != 0LL
    && (v14 = 0LL, DefaultSortVersion(v8, v7, v9), (SortNode = GetSortNode(v11)) != 0) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
            SortNode,
            402653184LL,
            psz1,
            (unsigned int)nChar,
            psz2,
            nChar,
            0LL,
            v14);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v10 - 2;
}
