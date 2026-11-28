/*
 * XREFs of sub_1C003E180 @ 0x1C003E180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00035FC @ 0x1C00035FC (sub_1C00035FC.c)
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C001AB94 @ 0x1C001AB94 (sub_1C001AB94.c)
 *     sub_1C001E26C @ 0x1C001E26C (sub_1C001E26C.c)
 *     sub_1C003E2E8 @ 0x1C003E2E8 (sub_1C003E2E8.c)
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     sub_1C00615F4 @ 0x1C00615F4 (sub_1C00615F4.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 *     sub_1C0061E00 @ 0x1C0061E00 (sub_1C0061E00.c)
 */

__int64 __fastcall sub_1C003E180(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // dl
  __int64 v5; // rax
  bool v6; // zf
  _BYTE *v8; // rcx
  int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  __int16 v13; // [rsp+2Ch] [rbp-1Ch]

  v11 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( (int)sub_1C0007FC0(*(_QWORD *)(a3 + 144), *(_DWORD *)(a3 + 32), (__int64)&v11) >= 0
    && sub_1C000AEF0(a3, (__int64)&v11) )
  {
    v4 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFFFFFFEFFuLL);
    v4 = 0;
  }
  v5 = *(_QWORD *)(a3 + 1400);
  if ( (v5 & 0x80000000) != 0 )
  {
    if ( (v5 & 0x1000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 928LL) + 132LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFEFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v4 && (*(_QWORD *)(a3 + 1400) & 0x100000000000LL) != 0 )
      sub_1C0061A58(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x100LL) != 0 )
  {
    v9 = sub_1C001AB94(a3);
    if ( v9 != 3 )
    {
      sub_1C00035FC(v8);
      sub_1C0003840(a3);
      v10 = *(_QWORD *)(a3 + 200);
      if ( v10 )
        sub_1C001E26C(v10);
      if ( *(_DWORD *)(a3 + 1096) != 4 && !v9 )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        sub_1C00615F4(a3, 4LL);
      }
    }
  }
  else
  {
    sub_1C003E2E8(a3);
  }
  if ( *(_DWORD *)(a3 + 1096) == 1 )
    sub_1C0005C00(*(volatile signed __int32 **)(a3 + 144), 1);
  v6 = *(_QWORD *)(a3 + 200) == 0LL;
  *(_DWORD *)(a3 + 1096) = 4;
  if ( !v6 && (*(_DWORD *)(a3 + 1400) & 0x400000) != 0 )
  {
    sub_1C0061E00(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL) + 928LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x200LL) != 0 )
  {
    sub_1C0041DC0(a3, 4LL);
    sub_1C0041C6C(a3, 4LL);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    sub_1C0041DC0(a3, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 144) + 856LL));
  return 0LL;
}
