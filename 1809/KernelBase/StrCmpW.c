/*
 * XREFs of StrCmpW @ 0x180036D90
 * Callers:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x1800040A4 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800572B0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180071FE4 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800C09D4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x1800C1CD0 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800C1E60 (UrlCompareW.c)
 *     UrlFixupW @ 0x1800C22C0 (UrlFixupW.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v4; // rax
  unsigned __int16 *v5; // rdi
  int v6; // ebx
  __int64 SortNode; // rax
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v9) = 1024;
  v4 = NlsValidateLocale(&v9, 0LL);
  if ( v4 && (v5 = *(unsigned __int16 **)(v4 + 24)) != 0LL )
  {
    v6 = 0;
    v9 = 0LL;
    DefaultSortVersion();
    SortNode = GetSortNode(v5);
    if ( SortNode )
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
             SortNode,
             0x8000000LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             v9);
    else
      SetLastError_0(0x57u);
  }
  else
  {
    SetLastError_0(0x57u);
    v6 = 0;
  }
  return v6 - 2;
}
