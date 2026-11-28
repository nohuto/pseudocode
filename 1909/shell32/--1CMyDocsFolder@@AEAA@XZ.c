/*
 * XREFs of ??1CMyDocsFolder@@AEAA@XZ @ 0x18003D6B4
 * Callers:
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x18003D850 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMyDocsFolder::~CMyDocsFolder(CMyDocsFolder *this)
{
  bool v1; // zf
  char *v2; // rdi

  v1 = *((_QWORD *)this + 4) == 0LL;
  *(_QWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
  v2 = (char *)this + 8;
  *((_DWORD *)this + 6) = 1000;
  *((_QWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
  if ( !v1 )
  {
    SHWeakReleaseInterface((char *)this + 8, (char *)this + 40);
    SHWeakReleaseInterface(v2, (char *)this + 48);
    SHWeakReleaseInterface(v2, (char *)this + 56);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
