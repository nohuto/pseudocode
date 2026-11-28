/*
 * XREFs of CRecentDocsContextMenu_CreateInstance @ 0x180382F60
 * Callers:
 *     SHELL32_CRecentDocsContextMenu_CreateInstance @ 0x18027A7C0 (SHELL32_CRecentDocsContextMenu_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecentDocsContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    v6[3] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_DWORD *)v6 + 8) = 1;
    *v6 = &CRecentDocsContextMenu::`vftable'{for `IContextMenu3'};
    v6[1] = &CRecentDocsContextMenu::`vftable'{for `IShellExtInit'};
    v6[2] = &CRecentDocsContextMenu::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
