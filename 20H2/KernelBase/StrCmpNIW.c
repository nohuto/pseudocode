/*
 * XREFs of StrCmpNIW @ 0x1800262E0
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180026430 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrRStrIW @ 0x1800E7980 (StrRStrIW.c)
 *     StrStrNIW @ 0x1800E7B40 (StrStrNIW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800E9D74 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  LCID *v6; // rax
  int v7; // ebx
  unsigned __int16 *v8; // rdi
  int *v9; // rax
  PVOID SortNode; // rax
  __int64 v12; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v12) = 1024;
  v6 = NlsValidateLocale((LCID *)&v12, 0);
  v7 = 0;
  if ( v6
    && (v8 = (unsigned __int16 *)*((_QWORD *)v6 + 3)) != 0LL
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
