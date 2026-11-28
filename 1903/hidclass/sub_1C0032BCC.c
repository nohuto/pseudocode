/*
 * XREFs of sub_1C0032BCC @ 0x1C0032BCC
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     sub_1C000AE40 @ 0x1C000AE40 (sub_1C000AE40.c)
 *     sub_1C000AEB0 @ 0x1C000AEB0 (sub_1C000AEB0.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C0013550 @ 0x1C0013550 (sub_1C0013550.c)
 */

__int64 __fastcall sub_1C0032BCC(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v3; // ebx
  char *v4; // r13
  __int64 v5; // rax
  int v6; // edx
  PVOID v7; // rcx
  NTSTATUS v8; // eax
  int v9; // edx
  PVOID v10; // rcx
  NTSTATUS v11; // eax
  int v12; // edx

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  v4 = sub_1C000AEB0(v1 + 32, *(unsigned int *)(a1 + 8));
  v5 = sub_1C000AE40(v1 + 32, *(_DWORD *)(a1 + 8));
  if ( v4 && v5 )
  {
    v7 = (PVOID)*((_QWORD *)v4 + 30);
    if ( v7 && v7 != MmBadPointer )
    {
      v8 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v4 + 232), 0);
      v3 = v8;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v9 = 2;
        if ( v8 >= 0 )
          v9 = 4;
        sub_1C000D830(
          *(_QWORD *)(v1 + 632),
          v9,
          2,
          45,
          (__int64)&unk_1C001F528,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v8);
      }
      ExFreePoolWithTag(*((PVOID *)v4 + 30), 0);
      *((_QWORD *)v4 + 30) = MmBadPointer;
    }
    v10 = (PVOID)*((_QWORD *)v4 + 32);
    if ( v10 && v10 != MmBadPointer )
    {
      v11 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v4 + 248), 0);
      v3 = v11;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v12 = 2;
        if ( v11 >= 0 )
          v12 = 4;
        sub_1C000D830(
          *(_QWORD *)(v1 + 632),
          v12,
          2,
          46,
          (__int64)&unk_1C001F528,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v11);
      }
      ExFreePoolWithTag(*((PVOID *)v4 + 32), 0);
      *((_QWORD *)v4 + 32) = MmBadPointer;
    }
  }
  else
  {
    v3 = -1073741438;
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v6) = 2;
      sub_1C0013550(
        *(_QWORD *)(v1 + 632),
        v6,
        2,
        44,
        (__int64)&unk_1C001F528,
        *(_QWORD *)(a1 + 48),
        *(_DWORD *)(a1 + 8),
        130);
    }
  }
  return v3;
}
