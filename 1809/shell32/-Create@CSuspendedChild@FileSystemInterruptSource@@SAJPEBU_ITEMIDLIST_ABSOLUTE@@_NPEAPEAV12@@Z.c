/*
 * XREFs of ?Create@CSuspendedChild@FileSystemInterruptSource@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEAPEAV12@@Z @ 0x1800AA710
 * Callers:
 *     ?SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AA400 (-SuspendChild@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Create@?$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCSuspendedChild@FileSystemInterruptSource@@@Z @ 0x1800AA7D8 (-Create@-$CTRefBase@VCSuspendedChild@FileSystemInterruptSource@@UIUnknown@@VCTRefBase_NoModuleLi.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FileSystemInterruptSource::CSuspendedChild::Create(
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        char a2,
        IUnknown **a3)
{
  int v6; // edi
  IUnknown *v7; // rbx
  IUnknown *v8; // rax
  struct _ITEMIDLIST_RELATIVE *v9; // rbp
  struct _ITEMIDLIST_RELATIVE *v10; // rcx
  struct _ITEMIDLIST_RELATIVE **v12; // [rsp+20h] [rbp-38h]
  struct _ITEMIDLIST_RELATIVE *v13; // [rsp+28h] [rbp-30h] BYREF
  char v14; // [rsp+30h] [rbp-28h]
  IUnknown *punk; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = CTRefBase<FileSystemInterruptSource::CSuspendedChild,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(&punk);
  if ( v6 >= 0 )
  {
    v7 = punk;
    v13 = 0LL;
    v14 = 1;
    v8 = punk + 3;
    LODWORD(punk[2].lpVtbl) = 1;
    v12 = (struct _ITEMIDLIST_RELATIVE **)v8;
    LOBYTE(v7[4].lpVtbl) = a2;
    v6 = SHILClone(Src, &v13);
    if ( v14 )
    {
      v9 = v13;
      v10 = *v12;
      if ( v13 != *v12 )
      {
        if ( v10 )
          CoTaskMemFree(v10);
        *v12 = v9;
      }
    }
    if ( v6 >= 0 )
      IUnknown_Set(a3, v7);
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v6;
}
