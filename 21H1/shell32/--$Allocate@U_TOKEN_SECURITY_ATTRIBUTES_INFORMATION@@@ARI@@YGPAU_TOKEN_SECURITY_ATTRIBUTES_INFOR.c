/*
 * XREFs of ??$Allocate@U_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@@ARI@@YGPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@I@Z @ 0x69CEAADA
 * Callers:
 *     ?Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PA_N@Z @ 0x69CEAF57 (-Open@SysAppId@ProcessToken@ARI@@YGJPAXPAPAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PAPBU_TOKEN_.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

PVOID __fastcall ARI::Allocate<_TOKEN_SECURITY_ATTRIBUTES_INFORMATION>(unsigned int a1)
{
  SIZE_T v2; // [esp-4h] [ebp-8h] BYREF

  HIDWORD(v2) = a1;
  if ( ULongLongToULong(12LL * a1, (unsigned int *)&v2 + 1) < 0 )
    return 0;
  LODWORD(v2) = HIDWORD(v2);
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
}
