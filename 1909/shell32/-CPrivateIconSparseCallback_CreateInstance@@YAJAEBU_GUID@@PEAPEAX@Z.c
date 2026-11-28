/*
 * XREFs of ?CPrivateIconSparseCallback_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18026A008
 * Callers:
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800A64B4 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x1800508E0 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CPrivateIconSparseCallback_CreateInstance(const struct _GUID *a1, void **a2)
{
  _DWORD *v3; // rbx
  unsigned int v4; // edi

  *a2 = 0LL;
  v3 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v3[2] = 1;
    *(_QWORD *)v3 = &CPrivateIconSparseCallback::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = QISearch(v3, &stru_1805825B0, &GUID_08cb26cc_58eb_4712_b3dc_a96f8d17e04f, a2);
    CDefFolderMenuCallback::Release((CDefFolderMenuCallback *)v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
