/*
 * XREFs of CreateTryHarderPinnedLibrary @ 0x180228134
 * Callers:
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180226BA8 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x18022048C (-Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z.c)
 */

__int64 __fastcall CreateTryHarderPinnedLibrary(
        IUnknown *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        _QWORD *a6)
{
  int v10; // edi
  IUnknown **v11; // rax
  IUnknown **v12; // rbx

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = (IUnknown **)DirectUI::HAllocAndZero((DirectUI *)0x50);
  v12 = v11;
  if ( v11 )
  {
    v11[2] = 0LL;
    *((_DWORD *)v11 + 11) = 0;
    v11[9] = 0LL;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 6) = 0;
    *((_DWORD *)v11 + 7) = 0;
    v11[4] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
    v11[8] = 0LL;
    *((_DWORD *)v11 + 10) = 1;
    *v11 = (IUnknown *)&CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
    v11[1] = (IUnknown *)&CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = CTryHarderItemPinnedLibrary::Init(v12, a1, a2, a3, a4);
    if ( v10 >= 0 )
      v10 = ((__int64 (__fastcall *)(IUnknown **, GUID *, _QWORD *))(*v12)->lpVtbl)(
              v12,
              &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
              a6);
    ((void (__fastcall *)(IUnknown **))(*v12)[2].lpVtbl)(v12);
  }
  return (unsigned int)v10;
}
