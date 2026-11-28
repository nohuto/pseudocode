/*
 * XREFs of CreateAssocList @ 0x180204FF8
 * Callers:
 *     ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180402400 (-Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?InsertAtFront@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180402BA0 (-InsertAtFront@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateAssocList(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[4] = 1;
    *(_QWORD *)v2 = &CAssocList::`vftable'{for `IAssociationList'};
    *((_QWORD *)v2 + 1) = &CAssocList::`vftable'{for `IObjectWithStorageProviderInfo'};
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
