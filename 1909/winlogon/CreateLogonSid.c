/*
 * XREFs of CreateLogonSid @ 0x1400310AC
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC20 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

PSID CreateLogonSid()
{
  NTSTATUS v0; // eax
  LUID LocallyUniqueId; // [rsp+60h] [rbp-28h] BYREF
  PSID Sid; // [rsp+68h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+70h] [rbp-18h] BYREF

  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v0 = NtAllocateLocallyUniqueId(&LocallyUniqueId);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_93b9e03668c83b5ad5bb53997a4e2f2c_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    RtlAllocateAndInitializeSid(
      &IdentifierAuthority,
      3u,
      5u,
      LocallyUniqueId.HighPart,
      LocallyUniqueId.LowPart,
      0,
      0,
      0,
      0,
      0,
      &Sid);
  }
  return Sid;
}
