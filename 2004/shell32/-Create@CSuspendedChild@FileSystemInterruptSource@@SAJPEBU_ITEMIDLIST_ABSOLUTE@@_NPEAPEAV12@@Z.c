/*
 * XREFs of ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x18027DC54
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AC830 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CSuspendedChild::Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        char a2,
        IUnknown **a3)
{
  _OWORD *v5; // rbx
  int v7; // edi
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  void *v10; // rcx
  void **v12; // [rsp+20h] [rbp-38h]
  struct _ITEMIDLIST_RELATIVE *v13; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+30h] [rbp-28h]

  *a3 = 0LL;
  v5 = 0LL;
  v7 = -2147024882;
  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_DWORD *)v8 + 2) = 0;
    *((_DWORD *)v8 + 4) = 0;
    *(_QWORD *)v8 = &FileSystemInterruptSource::CSuspendedChild::`vftable';
    *((_QWORD *)v8 + 3) = 0LL;
    *((_BYTE *)v8 + 32) = 0;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v5 = v9;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v9 + 8LL))(v9);
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    v13 = 0LL;
    v12 = (void **)v5 + 3;
    *((_DWORD *)v5 + 4) = 1;
    *((_BYTE *)v5 + 32) = a2;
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
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v7;
}
