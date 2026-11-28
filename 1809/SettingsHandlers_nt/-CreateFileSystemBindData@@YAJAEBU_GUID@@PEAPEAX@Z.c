/*
 * XREFs of ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18020B470
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18020BDE0 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0IObjectCollection@@QEAA@XZ @ 0x180209540 (--0IObjectCollection@@QEAA@XZ.c)
 */

__int64 __fastcall CreateFileSystemBindData(const struct _GUID *a1, void **a2)
{
  unsigned int v3; // edi
  IObjectCollection *v4; // rax
  IObjectCollection *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (IObjectCollection *)operator new(0x278uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    IObjectCollection::IObjectCollection(v4);
    LODWORD(v5[1].lpVtbl) = 1;
    v5->lpVtbl = (struct IObjectCollectionVtbl *)&CFileSysBindData::`vftable';
    memset_0(&v5[5], 0, 0x250uLL);
    v5[2].lpVtbl = 0LL;
    *(_OWORD *)&v5[3].lpVtbl = xmmword_1803720F0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = ((__int64 (__fastcall *)(IObjectCollection *, GUID *, void **))v5->lpVtbl->QueryInterface)(
           v5,
           &GUID_01e18d10_4d8b_11d2_855d_006008059367,
           a2);
    ((void (__fastcall *)(IObjectCollection *))v5->lpVtbl->Release)(v5);
  }
  return v3;
}
