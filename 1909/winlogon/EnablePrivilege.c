/*
 * XREFs of EnablePrivilege @ 0x1400144BC
 * Callers:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400148C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall EnablePrivilege(__int64 a1, int a2)
{
  NTSTATUS v2; // ebx
  int OldValue; // [rsp+38h] [rbp+10h] BYREF

  OldValue = a2;
  v2 = RtlAdjustPrivilege(7u, 1u, 1u, (PBOOLEAN)&OldValue);
  if ( v2 == -1073741700 )
    v2 = RtlAdjustPrivilege(7u, 1u, 0, (PBOOLEAN)&OldValue);
  if ( v2 < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_93b9e03668c83b5ad5bb53997a4e2f2c_Traceguids,
      (unsigned int)v2);
  }
  return (unsigned int)v2;
}
