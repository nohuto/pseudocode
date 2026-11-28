/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x1801DDC6C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x1801DE8A4 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801DD610 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x1801DDAF0 (--0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z.c)
 *     BindCtx_RegisterObjectParam @ 0x1801DDCE8 (BindCtx_RegisterObjectParam.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(__int64 a1, __int64 a2, _QWORD *a3)
{
  CDummyUnknown *v5; // rax
  __int64 v6; // rdx
  CDummyUnknown *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v7 = CDummyUnknown::CDummyUnknown(v5, (enum FOLDER_ENUM_MODE)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = BindCtx_RegisterObjectParam(a1, v6, v7, a3);
    CDummyUnknown::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
