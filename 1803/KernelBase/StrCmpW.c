/*
 * XREFs of StrCmpW @ 0x180011B00
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180078C0C (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x1800A98C0 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800A9C90 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x1800AB2A0 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800AB430 (UrlCompareW.c)
 *     UrlFixupW @ 0x1800AB890 (UrlFixupW.c)
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  LCID *v6; // rax
  unsigned __int16 *v7; // rdi
  int v8; // ebx
  __int64 SortNode; // rax
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v11) = 1024;
  v6 = NlsValidateLocale((LCID *)&v11, 0LL, v2, v3);
  if ( v6 && (v7 = (unsigned __int16 *)*((_QWORD *)v6 + 3)) != 0LL )
  {
    v8 = 0;
    v11 = 0LL;
    DefaultSortVersion();
    SortNode = GetSortNode(v7);
    if ( SortNode )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
             SortNode,
             0x8000000LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             v11);
    else
      SetLastError_0(0x57u);
  }
  else
  {
    SetLastError_0(0x57u);
    v8 = 0;
  }
  return v8 - 2;
}
