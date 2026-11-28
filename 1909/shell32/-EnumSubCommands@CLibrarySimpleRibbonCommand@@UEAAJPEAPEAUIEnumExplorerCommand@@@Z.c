/*
 * XREFs of ?EnumSubCommands@CLibrarySimpleRibbonCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1804C7470
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrarySimpleRibbonCommand::EnumSubCommands(
        CLibrarySimpleRibbonCommand *this,
        struct IEnumExplorerCommand **a2)
{
  int v3; // eax
  _QWORD *v5; // rax
  _DWORD *v6; // rbx
  _QWORD *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // edi

  *a2 = 0LL;
  v3 = *((_DWORD *)this + 4);
  if ( v3 < 4 )
    return (unsigned int)-2147467263;
  if ( v3 <= 5 )
  {
    v6 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v6 )
      return (unsigned int)-2147024882;
    v8 = *((_DWORD *)this + 4);
    v9 = *((_QWORD *)this + 3);
    v6[2] = 0;
    v6[3] = 1;
    *(_QWORD *)v6 = &CEnumLibraryLocationsCommand::`vftable';
    *((_QWORD *)v6 + 2) = v9;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_BYTE *)v6 + 24) = v8 == 4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    if ( v3 != 6 )
    {
      if ( v3 == 7 )
      {
        v5 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
        v6 = v5;
        if ( v5 )
        {
          *((_DWORD *)v5 + 2) = 0;
          *((_DWORD *)v5 + 3) = 1;
          *v5 = &CEnumLibrariesCommand::`vftable';
          v5[2] = 0LL;
          goto LABEL_11;
        }
        return (unsigned int)-2147024882;
      }
      return (unsigned int)-2147467263;
    }
    v7 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    *((_DWORD *)v7 + 2) = 0;
    *((_DWORD *)v7 + 3) = 1;
    *v7 = &CEnumFolderTypeCommand::`vftable';
  }
LABEL_11:
  if ( !v6 )
    return (unsigned int)-2147024882;
  v10 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IEnumExplorerCommand **))v6)(
          v6,
          &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
          a2);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  return v10;
}
