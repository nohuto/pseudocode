/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ @ 0x180028454
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x1800289A8 (--1CShellFolderView@@EEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800B57B0 (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CConnectionPoint::~CConnectionPoint(CConnectionPoint *this)
{
  void *v2; // rcx
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx

  *(_QWORD *)this = &CConnectionPoint::`vftable';
  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 5) )
    {
      do
      {
        v4 = *((_QWORD *)this + 1);
        v5 = 2LL * v3;
        v6 = *(_QWORD *)(v4 + 16LL * v3);
        *(_QWORD *)(v4 + 16LL * v3) = 0LL;
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        ++v3;
        *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v5 + 8) = 0LL;
      }
      while ( v3 < *((_DWORD *)this + 5) );
      v2 = (void *)*((_QWORD *)this + 1);
    }
    *((_DWORD *)this + 4) = 0;
  }
  LocalFree(v2);
}
