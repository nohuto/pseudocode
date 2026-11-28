/*
 * XREFs of sub_1C0002FB8 @ 0x1C0002FB8
 * Callers:
 *     sub_1C0002DD0 @ 0x1C0002DD0 (sub_1C0002DD0.c)
 * Callees:
 *     sub_1C00032F8 @ 0x1C00032F8 (sub_1C00032F8.c)
 *     sub_1C0004308 @ 0x1C0004308 (sub_1C0004308.c)
 *     sub_1C0004DD4 @ 0x1C0004DD4 (sub_1C0004DD4.c)
 *     sub_1C000B860 @ 0x1C000B860 (sub_1C000B860.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C0015980 @ 0x1C0015980 (sub_1C0015980.c)
 *     sub_1C0021634 @ 0x1C0021634 (sub_1C0021634.c)
 *     sub_1C0021F98 @ 0x1C0021F98 (sub_1C0021F98.c)
 */

__int64 __fastcall sub_1C0002FB8(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  signed __int32 v6; // et0
  __int64 v7; // rax
  __int64 v8; // r8
  _BOOL8 v9; // rdx
  __int64 v10; // rcx

  if ( (unsigned int)sub_1C0004308(a1, 1LL) == -1073741608 )
    return 3221225688LL;
  if ( (*(_BYTE *)(a1 + 1424) & 0x10) != 0 )
    goto LABEL_5;
  if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 1400) >> 7;
    sub_1C0021634(a1, v2);
  }
  sub_1C0004DD4(a1, sub_1C0003760, 0LL);
  result = sub_1C000B860(a1);
  if ( (int)result >= 0 )
  {
LABEL_5:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)1);
    if ( *(_DWORD *)(a1 + 1096) == 4 )
    {
      LOBYTE(v4) = 1;
      sub_1C00032F8(a1, v4);
    }
    v5 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 1096) = 1;
    v6 = _InterlockedAdd((volatile signed __int32 *)(v5 + 400), 0xFFFFFFFF);
    v7 = *(_QWORD *)(a1 + 200);
    v8 = v7;
    v9 = v6 == 0;
    if ( v7 )
    {
      v10 = *(_QWORD *)(v7 + 32);
      if ( v10 )
      {
        if ( v9 )
        {
          sub_1C0015980(v10, v9, v7);
          v8 = *(_QWORD *)(a1 + 200);
        }
      }
    }
    if ( !v8 )
      return 0LL;
    if ( (*(_DWORD *)(v8 + 96) & 4) == 0 )
      return 0LL;
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v8 + 296))(*(_QWORD *)(a1 + 128), 1LL, *(_QWORD *)(v8 + 304));
    result = sub_1C0021F98(*(_QWORD *)(a1 + 200));
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
