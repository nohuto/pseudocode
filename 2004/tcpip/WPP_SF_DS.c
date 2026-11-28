/*
 * XREFs of WPP_SF_DS @ 0x1C0172480
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C0170628 (IppInitializeIpsServiceChain.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0172284 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v5; // r8
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = a4;
  v5 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
    v5 = L"NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const wchar_t *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_fc3476df7e76338dc302c3278810cc22_Traceguids,
           a2,
           &v10,
           4LL,
           v5,
           v8,
           0LL);
}
