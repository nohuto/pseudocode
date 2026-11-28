/*
 * XREFs of ?_EffectFromFolder@CFSDropTarget@@AEAAKXZ @ 0x180006E00
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180009D80 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180433BE0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     GetCachedIniForFolder @ 0x180006D88 (GetCachedIniForFolder.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180009C3C (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_EffectFromFolder(CFSDropTarget *this)
{
  void *ppv; // [rsp+40h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-30h] BYREF

  if ( *((_DWORD *)this + 22) == -1 )
  {
    *((_DWORD *)this + 22) = 0;
    if ( !(unsigned int)CFSDropTarget::_IsSlowTarget(this)
      && (int)GetCachedIniForFolder(*((IUnknown **)this + 5), 0LL, 0LL, &ppv) >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      if ( (*(int (__fastcall **)(void *, const wchar_t *, const wchar_t *, _QWORD, __int16, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
             ppv,
             L".ShellClassInfo",
             L"DefaultDropEffect",
             0LL,
             19,
             &pvar) >= 0 )
      {
        *((_DWORD *)this + 22) = pvar.lVal;
        PropVariantClear(&pvar);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return *((unsigned int *)this + 22);
}
