/*
 * XREFs of ?InitializeEndpointDevices@CHardwareButtonFlyout@@QEAAJXZ @ 0x18039DB9C
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x18039D6D8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x1803A08E8 (--0CEndpointManager@@QEAA@PEAUHWND__@@@Z.c)
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x1803A0E38 (-ManageEndpoints@CEndpointManager@@QEAAJXZ.c)
 */

__int64 __fastcall CHardwareButtonFlyout::InitializeEndpointDevices(HWND *this)
{
  CEndpointManager *v2; // rax
  CEndpointManager *v3; // rcx
  __int64 result; // rax

  v2 = (CEndpointManager *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v3 = CEndpointManager::CEndpointManager(v2, this[7]);
  else
    v3 = 0LL;
  this[3] = (HWND)v3;
  result = v3 == 0LL ? 0x8007000E : 0;
  if ( v3 )
    return CEndpointManager::ManageEndpoints(v3);
  return result;
}
