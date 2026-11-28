/*
 * XREFs of LoadIconWithScaleDown @ 0x18009A7AC
 * Callers:
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x180304A04 (-LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x180306DF8 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180324F44 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18009A87C (_GetProcFromComCtl32.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_180554AC0;
  if ( qword_180554AC0 == -1 )
  {
    GetProcFromComCtl32(&qword_180554AC0, 381LL);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_180554AC0;
  }
  if ( v5 )
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  else
    return -2147467259;
}
