/*
 * XREFs of StrCmpNIW @ 0x180042580
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800385B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrRStrIW @ 0x18007D4C0 (StrRStrIW.c)
 *     StrStrNIW @ 0x1800BE0C0 (StrStrNIW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800C04F4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  LCID *v6; // rax
  int v7; // ebx
  __int64 v8; // rdi
  int *v9; // rax
  PVOID SortNode; // rax
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v12) = 1024;
  v6 = NlsValidateLocale((LCID *)&v12, 0LL, *(__int64 *)&nChar);
  v7 = 0;
  if ( v6
    && (v8 = *((_QWORD *)v6 + 3)) != 0
    && (v12 = 0LL, v9 = DefaultSortVersion(), (SortNode = GetSortNode(v8, (__int64)v9, 0LL)) != 0LL) )
  {
    v7 = (*((__int64 (__fastcall **)(PVOID, __int64, PCWSTR, _QWORD, PCWSTR, int, _QWORD, __int64))SortNode + 30))(
           SortNode,
           402653185LL,
           psz1,
           (unsigned int)nChar,
           psz2,
           nChar,
           0LL,
           v12);
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v7 - 2;
}
