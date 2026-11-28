/*
 * XREFs of CreateTryHarderPinnedLibrary @ 0x1802232C0
 * Callers:
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180221D08 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x18021B4AC (-Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z.c)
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
  _QWORD *v11; // rax
  _QWORD *v12; // rbx

  v10 = -2147024882;
  *a6 = 0LL;
  v11 = DirectUI::HAllocAndZero((DirectUI *)0x50);
  v12 = v11;
  if ( v11 )
  {
    memset_0(v11, 0, 0x50uLL);
    v12[2] = 0LL;
    v12[1] = &CObjectWithSite::`vftable';
    *((_DWORD *)v12 + 6) = 0;
    *((_DWORD *)v12 + 7) = 0;
    v12[4] = 0LL;
    v12[6] = 0LL;
    v12[7] = 0LL;
    v12[8] = 0LL;
    *v12 = &CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
    v12[1] = &CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v12 + 10) = 1;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v10 = CTryHarderItemPinnedLibrary::Init((IUnknown **)v12, a1, a2, a3, a4);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v12)(
              v12,
              &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
              a6);
    (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
