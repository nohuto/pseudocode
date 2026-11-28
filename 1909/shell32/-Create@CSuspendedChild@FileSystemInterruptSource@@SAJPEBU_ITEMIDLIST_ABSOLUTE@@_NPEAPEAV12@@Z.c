/*
 * XREFs of ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x180032148
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180031DE0 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18006ED14 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CSuspendedChild::Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        char a2,
        IUnknown **a3)
{
  char *v5; // rbx
  int v7; // esi
  char *v8; // rax
  char *v9; // rdi
  void *v10; // rcx
  void **v12; // [rsp+20h] [rbp-38h]
  struct _ITEMIDLIST_RELATIVE *v13; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+30h] [rbp-28h]

  *a3 = 0LL;
  v5 = 0LL;
  v7 = -2147024882;
  v8 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x28uLL);
    *(_QWORD *)v9 = &FileSystemInterruptSource::CSuspendedChild::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v5 = v9;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v12 = (void **)(v5 + 24);
    *((_DWORD *)v5 + 4) = 1;
    v5[32] = a2;
    v14 = 1;
    v7 = SHILClone(Src, &v13);
    if ( v14 )
    {
      v10 = *v12;
      *v12 = v13;
      if ( v10 )
        CoTaskMemFree(v10);
    }
    if ( v7 >= 0 )
      IUnknown_Set(a3, (IUnknown *)v5);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v7;
}
