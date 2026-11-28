/*
 * XREFs of ?_NewEnum@CFolderItemsMultiLevel@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18048A1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ @ 0x180489F00 (-Release@CEnumFolderItemsMultiLevel@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItemsMultiLevel::_NewEnum(CFolderItemsMultiLevel *this, struct IUnknown **a2)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  _QWORD *v7; // rax
  void *v8; // rdi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = -2147467259;
  v6 = *((_QWORD *)this + 11);
  if ( v6 )
    v5 = *(_DWORD *)(v6 + 24) != 0 ? 0x80070005 : 0;
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    v7 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *((_DWORD *)v7 + 6) = 0;
      *v7 = &CEnumFolderItemsMultiLevel::`vftable';
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = this;
      _InterlockedIncrement((volatile signed __int32 *)this + 20);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v5 = QISearch(v8, &stru_180508EA0, &GUID_00000000_0000_0000_c000_000000000046, (void **)a2);
      CEnumFolderItemsMultiLevel::Release((CEnumFolderItemsMultiLevel *)v8);
    }
  }
  return (unsigned int)v5;
}
