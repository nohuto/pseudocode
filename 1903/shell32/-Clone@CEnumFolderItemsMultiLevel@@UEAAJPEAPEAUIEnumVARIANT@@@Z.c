/*
 * XREFs of ?Clone@CEnumFolderItemsMultiLevel@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180501040
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x180501770 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItemsMultiLevel::Clone(CEnumFolderItemsMultiLevel *this, struct IEnumVARIANT **a2)
{
  unsigned int v4; // edi
  _DWORD *v5; // rbx
  __int64 v6; // rax

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 2);
    v5[6] = 0;
    *(_QWORD *)v5 = &CEnumFolderItemsMultiLevel::`vftable';
    *((_QWORD *)v5 + 2) = v6;
    v5[2] = 1;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 80));
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v4 = QISearch(v5, &stru_180584B20, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
    CEnumFolderItemsMultiLevel::Release((CEnumFolderItemsMultiLevel *)v5);
  }
  return v4;
}
