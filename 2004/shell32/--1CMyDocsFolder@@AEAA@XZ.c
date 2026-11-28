/*
 * XREFs of ??1CMyDocsFolder@@AEAA@XZ @ 0x1800A3D94
 * Callers:
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x1800A3F30 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMyDocsFolder::~CMyDocsFolder(CMyDocsFolder *this)
{
  char *v2; // rdi

  *(_QWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
  v2 = (char *)this + 8;
  *((_QWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 6) = 1000;
  if ( *((_QWORD *)this + 4) )
  {
    SHWeakReleaseInterface((char *)this + 8, (char *)this + 40);
    SHWeakReleaseInterface(v2, (char *)this + 48);
    SHWeakReleaseInterface(v2, (char *)this + 56);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = 0LL;
  }
}
