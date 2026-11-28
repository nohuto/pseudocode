/*
 * XREFs of EnablePrivilege @ 0x14002F08C
 * Callers:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x140012F5C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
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
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19LL,
      &WPP_39299afe6ebe3f9d1eb9f85915ffd7fc_Traceguids,
      (unsigned int)v2);
  }
  return (unsigned int)v2;
}
