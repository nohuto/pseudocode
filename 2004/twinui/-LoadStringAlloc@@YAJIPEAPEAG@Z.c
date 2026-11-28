/*
 * XREFs of ?LoadStringAlloc@@YAJIPEAPEAG@Z @ 0x1804289A8
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x180429210 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004612C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

__int64 __fastcall LoadStringAlloc(__int64 a1, unsigned __int16 **a2)
{
  __int64 v3; // rdx
  void *v4; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-228h]
  WCHAR Buffer[256]; // [rsp+30h] [rbp-218h] BYREF

  *a2 = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x2535u, Buffer, 255) - 1) > 0xFE )
    return 2147942522LL;
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, (const unsigned __int16 *)Buffer, v6, v7, (void **)a2);
}
