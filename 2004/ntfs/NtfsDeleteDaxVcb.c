/*
 * XREFs of NtfsDeleteDaxVcb @ 0x1C002A850
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01677B8 (NtfsDeleteVcb.c)
 * Callees:
 *     WPP_SF_qD @ 0x1C0043E24 (WPP_SF_qD.c)
 */

void __fastcall NtfsDeleteDaxVcb(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  signed __int32 v5; // r8d

  v4 = *(_QWORD *)(a2 + 9712);
  if ( v4 )
  {
    v5 = RtlFreeNonVolatileToken(*(PVOID *)(v4 + 32));
    if ( v5 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_3ea0acc3108532413463107a7771142b_Traceguids, a2, v5);
    }
    ExFreePoolWithTag(*(PVOID *)(a2 + 9712), 0);
    *(_QWORD *)(a2 + 9712) = 0LL;
  }
}
