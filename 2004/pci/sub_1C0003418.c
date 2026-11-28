/*
 * XREFs of sub_1C0003418 @ 0x1C0003418
 * Callers:
 *     sub_1C00030A0 @ 0x1C00030A0 (sub_1C00030A0.c)
 * Callees:
 *     sub_1C0003230 @ 0x1C0003230 (sub_1C0003230.c)
 *     sub_1C00032F8 @ 0x1C00032F8 (sub_1C00032F8.c)
 *     sub_1C0003370 @ 0x1C0003370 (sub_1C0003370.c)
 *     sub_1C0003FE0 @ 0x1C0003FE0 (sub_1C0003FE0.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     NetpGetPrivilege @ 0x1C001DB00 (NetpGetPrivilege.c)
 *     sub_1C001DEC8 @ 0x1C001DEC8 (sub_1C001DEC8.c)
 *     sub_1C0021E88 @ 0x1C0021E88 (sub_1C0021E88.c)
 */

__int64 __fastcall sub_1C0003418(__int64 a1, POWER_STATE a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v9; // rcx
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  ULONG_PTR v13; // rcx
  __int64 v15; // rcx
  __int16 v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 144);
  v16 = 0;
  v9 = *(_QWORD *)(v4 + 144);
  if ( (v9 && (*(_DWORD *)(v9 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1424) & 0x20) != 0)
    && (unsigned int)(a2.SystemState - 2) <= 1 )
  {
    return 3221226195LL;
  }
  if ( (*(_DWORD *)(a1 + 1628) & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x20000000000uLL);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 144) + 400LL));
  if ( *(_DWORD *)(a1 + 1096) == 1 )
  {
    sub_1C0003230(a1, a1 + 1080);
    if ( *(_QWORD *)(a1 + 200) )
    {
      sub_1C001DEC8();
      if ( (dword_1C0034400 & 0x80000) == 0 && !*(_BYTE *)(a1 + 48) )
      {
        v15 = *(_QWORD *)(a1 + 200);
        v12 = 2;
        if ( (*(_BYTE *)(v15 + 40) & 0xFu) >= 2 && (*(_DWORD *)(v15 + 52) & 0x800) != 0 )
        {
          v16 = *(_WORD *)(v15 + 46) & 0xFBFF;
          sub_1C000A2E0(
            *(_QWORD *)(v15 + 8),
            &v16,
            (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v15 + 8) + 60LL) + 40,
            2LL);
        }
      }
    }
    else if ( *(_QWORD *)(a1 + 192) )
    {
      NetpGetPrivilege();
    }
  }
  if ( *(_DWORD *)(a1 + 1096) != 4 && a2.SystemState == PowerSystemSleeping3 )
    sub_1C00032F8(a1, 0);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0003370(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v10, v11, v12);
  v13 = *(_QWORD *)(a1 + 200);
  *(POWER_STATE *)(a1 + 1096) = a2;
  if ( v13 )
  {
    if ( (*(_DWORD *)(v13 + 96) & 4) != 0 )
    {
      sub_1C0021E88(v13);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 200) + 296LL))(
        *(_QWORD *)(a1 + 128),
        (unsigned int)a2.SystemState,
        *(_QWORD *)(*(_QWORD *)(a1 + 200) + 304LL));
    }
  }
  return sub_1C0003FE0(a1, (unsigned int)a2.SystemState, a3, a4);
}
