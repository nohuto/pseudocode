/*
 * XREFs of ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804C7FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumFolderTypeCommand::Next(
        CEnumFolderTypeCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r15
  unsigned int v8; // eax
  __int64 v9; // rsi
  int v10; // ebp
  _QWORD *v11; // rbx
  int v12; // eax
  __int64 v13; // rbx

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = *((_DWORD *)this + 2);
  v9 = 0LL;
  v10 = 0;
  if ( v8 >= 5 )
  {
    v10 = 1;
  }
  else
  {
    do
    {
      if ( a2 == (_DWORD)v9 || v8 >= 5 )
        break;
      v11 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
      {
        v12 = *((_DWORD *)this + 2);
        v11[1] = 0LL;
        v11[5] = 0LL;
        *v11 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
        v11[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
        *((_DWORD *)v11 + 6) = 1;
        *((_DWORD *)v11 + 8) = v12 + 8;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IExplorerCommand **))*v11)(
                v11,
                &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                &v6[v9]);
        if ( v10 >= 0 )
          v9 = (unsigned int)(v9 + 1);
        (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
      }
      else
      {
        v10 = -2147024882;
      }
      v8 = ++*((_DWORD *)this + 2);
    }
    while ( v10 >= 0 );
  }
  if ( v10 < 0 )
  {
    if ( (_DWORD)v9 )
    {
      v13 = (unsigned int)v9;
      do
      {
        ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
        *v6++ = 0LL;
        --v13;
      }
      while ( v13 );
    }
    if ( a4 )
      *a4 = 0;
  }
  else if ( a4 )
  {
    *a4 = v9;
  }
  return (unsigned int)v10;
}
