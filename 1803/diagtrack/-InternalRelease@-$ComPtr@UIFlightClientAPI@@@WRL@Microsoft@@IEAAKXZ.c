/*
 * XREFs of ?InternalRelease@?$ComPtr@UIFlightClientAPI@@@WRL@Microsoft@@IEAAKXZ @ 0x180185A54
 * Callers:
 *     ??1?$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x180185A30 (--1-$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x180185F1C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x1801864D4 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFlightClientAPI>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
