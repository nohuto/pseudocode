/*
 * XREFs of ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180506D20
 * Callers:
 *     ?SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z @ 0x18050CAF0 (-SetSite@CQuickLinks@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z @ 0x1800CEEC0 (-SetSite@CToolBand@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800CFEA8 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z @ 0x1805164FC (-CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z.c)
 */

__int64 __fastcall CISFBand::SetSite(CISFBand *this, struct IUnknown *a2)
{
  IUnknown **v3; // rdi
  char *v5; // rdx
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  const struct _GUID *v8; // rdx
  void **v9; // r9

  v3 = (IUnknown **)((char *)this + 504);
  if ( !(unsigned int)SHIsSameObject(*((struct IUnknown **)this + 63), *((struct IUnknown **)this + 62)) )
    IUnknown_SetSite(*v3, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)v3);
  CToolBand::SetSite(this, a2);
  if ( *((_QWORD *)this + 1) )
  {
    if ( !*((_QWORD *)this + 43) )
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 13) + 56LL))(
        (char *)this + 104,
        *((_QWORD *)this + 10));
    v5 = (char *)this + 16;
  }
  else
  {
    v5 = 0LL;
  }
  IUnknown_SetOwner(*((_QWORD *)this + 40), v5);
  v6 = (_QWORD *)((char *)this + 544);
  v7 = *((_QWORD *)this + 68);
  if ( v7 && (*((_DWORD *)this + 128) & 0x400) != 0 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 68);
  *((_DWORD *)this + 128) &= ~0x400u;
  if ( this != (CISFBand *)-544LL )
  {
    if ( *v6 )
      return 0LL;
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_IBandProxy,
      &GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c,
      (void **)this + 68);
  }
  if ( !*v6 && CreateIShellBandProxyAndSetSite(a2, v8, (struct IShellBandProxy **)this + 68, v9) >= 0 )
    *((_DWORD *)this + 128) |= 0x400u;
  return 0LL;
}
