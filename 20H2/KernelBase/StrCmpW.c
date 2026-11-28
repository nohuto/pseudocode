/*
 * XREFs of StrCmpW @ 0x180023520
 * Callers:
 *     ?BlendParts@@YAXPEAU_UrlParts@@00@Z @ 0x180003094 (-BlendParts@@YAXPEAU_UrlParts@@00@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CBC8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CompareMarkWith@URL_STRING@@QEAAKPEBG@Z @ 0x180094244 (-CompareMarkWith@URL_STRING@@QEAAKPEBG@Z.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800E9284 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     UrlCompareA @ 0x1800EA4A0 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800EA630 (UrlCompareW.c)
 *     UrlFixupW @ 0x1800EAA90 (UrlFixupW.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
 */

int __stdcall StrCmpW(PCWSTR psz1, PCWSTR psz2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int16 *v8; // rdi
  int v9; // ebx
  __int64 SortNode; // rax
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(v12) = 1024;
  v4 = NlsValidateLocale(&v12, 0LL);
  if ( v4 && (v8 = *(unsigned __int16 **)(v4 + 24)) != 0LL )
  {
    v9 = 0;
    v12 = 0LL;
    DefaultSortVersion(v6, v5, v7);
    SortNode = GetSortNode(v8);
    if ( SortNode )
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR, __int64, PCWSTR, int, _QWORD, __int64))(SortNode + 240))(
             SortNode,
             0x8000000LL,
             psz1,
             0xFFFFFFFFLL,
             psz2,
             -1,
             0LL,
             v12);
    else
      SetLastError_0(0x57u);
  }
  else
  {
    SetLastError_0(0x57u);
    v9 = 0;
  }
  return v9 - 2;
}
