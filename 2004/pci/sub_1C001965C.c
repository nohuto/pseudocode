/*
 * XREFs of sub_1C001965C @ 0x1C001965C
 * Callers:
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 * Callees:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 *     sub_1C0019C84 @ 0x1C0019C84 (sub_1C0019C84.c)
 */

void __fastcall sub_1C001965C(__int64 Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  int v4; // r8d
  int v5; // edx
  __int64 v6; // rcx

  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0019C84(*(_QWORD *)(Context + 872), 4, 5, 23, (__int64)&unk_1C0029AE0, *(_DWORD *)(Context + 292));
  v2 = *(_QWORD *)(Context + 408);
  *(_BYTE *)(Context + 424) = 0;
  if ( v2 )
  {
    v3.SystemState = *(SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *(_DWORD *)(Context + 288) == 3
         && ((*(_BYTE *)(*(_QWORD *)(Context + 136) + 72LL) & 4) != 0 || (dword_1C0034400 & 0x80u) != 0)
         && *(_QWORD *)(Context + 144) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(SYSTEM_POWER_STATE *)(Context + 388);
  }
  PoRequestPowerIrp(*(PDEVICE_OBJECT *)(Context + 264), 0, v3, sub_1C0019AC0, (PVOID)Context, (PIRP *)(Context + 416));
  sub_1C0002314(Context, 3, v4);
  v6 = *(_QWORD *)(Context + 104);
  if ( v6 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(v5) = 4;
      sub_1C000BF48(*(_QWORD *)(v6 + 872), v5, 5, 24, (__int64)&unk_1C0029AE0, Context);
      v6 = *(_QWORD *)(Context + 104);
    }
    sub_1C0005C00((volatile signed __int32 *)v6, 7);
  }
}
