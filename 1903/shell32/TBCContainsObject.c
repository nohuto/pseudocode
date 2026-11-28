/*
 * XREFs of TBCContainsObject @ 0x18003AE1C
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800369B8 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18003A28C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ICIX2SEI @ 0x1802429AC (ICIX2SEI.c)
 * Callees:
 *     TBCGetObjectParam @ 0x18003AE5C (TBCGetObjectParam.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCContainsObject(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)TBCGetObjectParam(a1, a2, &v3) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
