/*
 * XREFs of TBCContainsObject @ 0x18008F5AC
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800904E8 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 *     ICIX2SEI @ 0x180241F7C (ICIX2SEI.c)
 * Callees:
 *     TBCGetObjectParam @ 0x18008F5EC (TBCGetObjectParam.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCContainsObject(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)TBCGetObjectParam(a1, a2, &v3) < 0 )
    return 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
