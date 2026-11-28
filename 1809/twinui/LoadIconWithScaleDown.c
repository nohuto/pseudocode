/*
 * XREFs of LoadIconWithScaleDown @ 0x1800F04D8
 * Callers:
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x180366090 (-LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1803680F8 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x180387C74 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x1800F05B0 (_GetProcFromComCtl32.c)
 */

HRESULT __stdcall LoadIconWithScaleDown(HINSTANCE hinst, PCWSTR pszName, int cx, int cy, HICON *phico)
{
  __int64 (__fastcall *v5)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *); // rax

  v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1805A6E10;
  if ( qword_1805A6E10 == -1 )
  {
    GetProcFromComCtl32(&qword_1805A6E10, 381LL);
    v5 = (__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, _QWORD, HICON *))qword_1805A6E10;
  }
  if ( v5 )
    return v5(hinst, pszName, (unsigned int)cx, (unsigned int)cy, phico);
  else
    return -2147467259;
}
