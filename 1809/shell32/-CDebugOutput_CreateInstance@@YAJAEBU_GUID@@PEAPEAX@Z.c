/*
 * XREFs of ?CDebugOutput_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF524
 * Callers:
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x1801C4CF0 (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18001B690 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDebugOutput_CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rbx

  v3 = -2147024882;
  v4 = operator new((DirectUI *)0x218, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v4[1] = 1LL;
    *v4 = &CDebugOutput::`vftable';
    *((_WORD *)v4 + 8) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v3 = QISearch(v4, &`CDebugOutput::QueryInterface'::`2'::qit, &GUID_f7d6fbcf_779d_4963_9c4e_df502292d652, a2);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v4);
  }
  return v3;
}
