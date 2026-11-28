/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run @ 0x180094C40
 * Callers:
 *     <none>
 * Callees:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180024070 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x18041FCA0 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e2948d17347e19206ae2c4a46c770c7___::Run(
        __int64 a1,
        const unsigned __int16 *a2)
{
  _DWORD v2[96]; // [rsp+40h] [rbp+0h] BYREF

  ScaleFactorInfo::ScaleFactorInfo((ScaleFactorInfo *)((unsigned __int64)v2 & 0xFFFFFFFFFFFFFFE0uLL), a2);
  if ( !*(_DWORD *)((unsigned __int64)v2 & 0xFFFFFFFFFFFFFFE0uLL) )
    ScaleFactorCache::UpdateScaleFactors((ScaleFactorCache *)((unsigned __int64)v2 & 0xFFFFFFFFFFFFFFE0uLL));
}
