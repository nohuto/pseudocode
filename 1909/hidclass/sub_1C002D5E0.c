/*
 * XREFs of sub_1C002D5E0 @ 0x1C002D5E0
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 *     sub_1C002D250 @ 0x1C002D250 (sub_1C002D250.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000D0E0 @ 0x1C000D0E0 (sub_1C000D0E0.c)
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 */

__int64 __fastcall sub_1C002D5E0(__int64 a1)
{
  __int64 v1; // r14
  __int64 v2; // rdx
  char *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rdi
  int v7; // ebx
  char v8; // al
  __int64 result; // rax
  __int128 v10; // [rsp+40h] [rbp-38h] BYREF
  char v11; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v2 = *(unsigned int *)(a1 + 8);
  v10 = 0uLL;
  v11 = 0;
  v4 = sub_1C000AEB0(v1 + 32, v2);
  v5 = sub_1C000AE40(v1 + 32, *(_DWORD *)(a1 + 8));
  v6 = v5;
  if ( !v4 || !v5 )
  {
    v7 = -1073741438;
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return (unsigned int)v7;
    sub_1C0013550(
      *(_QWORD *)(v1 + 632),
      2,
      2,
      47,
      (__int64)&unk_1C001F528,
      *(_QWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 8),
      130);
LABEL_17:
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(*(_QWORD *)(v1 + 632), 2, 2, 48, (__int64)&unk_1C001F528, *(_QWORD *)(a1 + 48), v7);
    return (unsigned int)v7;
  }
  v10 = *(_OWORD *)(v4 + 232);
  v7 = IoSetDeviceInterfacePropertyData(&v10, &unk_1C001E4E0, 0LL, 0LL, 5, 2, v5);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(&v10, &unk_1C001E4C8, 0LL, 0LL, 5, 2, v6 + 2);
  if ( v7 < 0 )
    goto LABEL_17;
  v8 = *(_WORD *)(v6 + 22) || *(_WORD *)(v6 + 24) ? 0 : -1;
  v11 = v8;
  v7 = IoSetDeviceInterfacePropertyData(&v10, &unk_1C001E4B0, 0LL, 0LL, 17, 1, &v11);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(&v10, &unk_1C001E498, 0LL, 0LL, 5, 2, v4 + 270);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(&v10, &unk_1C001E480, 0LL, 0LL, 5, 2, v4 + 272);
  if ( v7 < 0 )
    goto LABEL_17;
  v7 = IoSetDeviceInterfacePropertyData(&v10, &unk_1C001E468, 0LL, 0LL, 5, 2, v4 + 274);
  if ( v7 < 0 )
    goto LABEL_17;
  result = sub_1C000D0E0(a1);
  v7 = result;
  if ( (int)result < 0 )
    goto LABEL_17;
  return result;
}
