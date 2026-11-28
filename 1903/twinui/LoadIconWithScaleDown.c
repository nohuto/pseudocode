/*
 * XREFs of LoadIconWithScaleDown @ 0x180111DD8
 * Callers:
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x180386990 (-LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x18038C4F8 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x1803A8954 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x180111EB0 (_GetProcFromComCtl32.c)
 */

__int64 __fastcall LoadIconWithScaleDown(
        HINSTANCE__ *hinst,
        const wchar_t *pszName,
        unsigned int cx,
        unsigned int cy,
        HICON__ **phico)
{
  HRESULT (__fastcall *v5)(HINSTANCE__ *, const wchar_t *, int, int, HICON__ **); // rax

  v5 = pfnLoadIconWithScaleDown;
  if ( pfnLoadIconWithScaleDown == (HRESULT (__fastcall *)(HINSTANCE__ *, const wchar_t *, int, int, HICON__ **))-1LL )
  {
    GetProcFromComCtl32((__int64 (**)(...))&pfnLoadIconWithScaleDown, (const char *)0x17D);
    v5 = pfnLoadIconWithScaleDown;
  }
  if ( v5 )
    return ((__int64 (__fastcall *)(HINSTANCE__ *, const wchar_t *, _QWORD, _QWORD, HICON__ **))v5)(
             hinst,
             pszName,
             cx,
             cy,
             phico);
  else
    return 2147500037LL;
}
