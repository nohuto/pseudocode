/*
 * XREFs of sub_1C000B440 @ 0x1C000B440
 * Callers:
 *     sub_1C000B750 @ 0x1C000B750 (sub_1C000B750.c)
 *     sub_1C001A6A8 @ 0x1C001A6A8 (sub_1C001A6A8.c)
 * Callees:
 *     sub_1C000A580 @ 0x1C000A580 (sub_1C000A580.c)
 *     sub_1C000ECD4 @ 0x1C000ECD4 (sub_1C000ECD4.c)
 *     sub_1C000EEA8 @ 0x1C000EEA8 (sub_1C000EEA8.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C001A7AC @ 0x1C001A7AC (sub_1C001A7AC.c)
 */

__int64 __fastcall sub_1C000B440(__int64 a1, unsigned __int16 a2, char *a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // r15d
  ULONG_PTR v6; // rdi
  unsigned int v8; // eax
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // eax
  int v14; // eax
  unsigned __int8 CurrentIrql; // si
  char *v16; // r12
  bool v17; // cc
  int v18; // edx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // r8
  int Default; // eax
  int v24; // edx
  __int64 v25; // rax
  unsigned int v26; // eax
  unsigned int v27; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  __int64 v29; // [rsp+28h] [rbp-60h]
  const char *v30; // [rsp+30h] [rbp-58h]

  v5 = 4096;
  v6 = a4;
  v8 = 4096;
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
    v8 = 256;
  v10 = a4 + a5;
  if ( a4 + a5 > v8 )
    return 3221225488LL;
  if ( sub_1C000A580(a1) || (*(_QWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x4000000000LL) != 0 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(v11) = 2;
      sub_1C000EEA8(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v11, 6, 15, (__int64)&unk_1C0029650, a1, v6, a5);
    }
    return 3221225488LL;
  }
  LOBYTE(v11) = 0;
  switch ( *(_BYTE *)(a1 + 48) )
  {
    case 0:
      v13 = v10 - 1;
      if ( ((unsigned int)v6 < 0x10 && v13 < 0x10 || (unsigned int)v6 >= 0x28)
        && ((unsigned int)v6 < 0x30 && v13 < 0x30 || (unsigned int)v6 > 0x33) )
      {
        break;
      }
LABEL_44:
      LOBYTE(v11) = 1;
      break;
    case 1:
      if ( ((unsigned int)v6 >= 0x10 || v10 - 1 >= 0x10) && (unsigned int)v6 < 0x18 )
        goto LABEL_44;
      v27 = v10 - 1;
      if ( ((unsigned int)v6 >= 0x18 || v27 >= 0x18) && (unsigned int)v6 < 0x1B )
        goto LABEL_44;
      if ( ((unsigned int)v6 >= 0x1C || v27 >= 0x1C) && (unsigned int)v6 < 0x1E
        || ((unsigned int)v6 >= 0x20 || v27 >= 0x20) && (unsigned int)v6 < 0x34
        || ((unsigned int)v6 >= 0x38 || v27 >= 0x38) && (unsigned int)v6 < 0x3C
        || ((unsigned int)v6 >= 0x3E || v27 >= 0x3E) && (unsigned int)v6 <= 0x3F )
      {
        goto LABEL_44;
      }
      break;
    case 2:
      if ( ((unsigned int)v6 >= 0x10 || v10 - 1 >= 0x10) && (unsigned int)v6 < 0x14 )
        goto LABEL_44;
      v26 = v10 - 1;
      if ( ((unsigned int)v6 >= 0x18 || v26 >= 0x18) && (unsigned int)v6 < 0x1B )
        goto LABEL_44;
      if ( ((unsigned int)v6 >= 0x1C || v26 >= 0x1C) && (unsigned int)v6 <= 0x3B )
        goto LABEL_44;
      break;
  }
  v14 = *(unsigned __int8 *)(a1 + 51);
  if ( (_BYTE)v14 && (v12 = *(unsigned __int8 *)(a1 + 51), (unsigned int)v6 <= v14 + 7) && v10 > (unsigned int)v12
    || (_BYTE)v11 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      Default = imp_WppRecorderLogGetDefault(off_1C0034008, v11, v12);
      LOBYTE(v24) = 2;
      sub_1C000EEA8(Default, v24, 7, 16, (__int64)&unk_1C0029650, a1, v6, a5);
    }
    v25 = sub_1C000ECD4(3LL);
    if ( !v25 )
      return 3221225626LL;
    v30 = "%DevObj%Ulong%Ulong";
    v29 = *(_QWORD *)(v25 + 16);
    Timeout = (PLARGE_INTEGER)(v25 + 8);
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 3LL, *(unsigned int *)(v25 + 4));
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v16 = (char *)&unk_1C0034860 + v6;
    sub_1C000F800((char *)&unk_1C0034860 + v6, a3, a5);
  }
  else
  {
    v16 = a3;
  }
  if ( !*(_BYTE *)(a1 + 49) )
    goto LABEL_20;
  v17 = (unsigned int)v6 <= 0x3C;
  if ( (unsigned int)v6 >= 0x3C )
    goto LABEL_18;
  if ( v10 - 1 >= 0x3C )
  {
    v17 = (unsigned int)v6 <= 0x3C;
LABEL_18:
    if ( v17 )
      v16[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1084);
  }
LABEL_20:
  v18 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
  v19 = a2 + (v18 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v20 = v19 >> 8;
  v21 = (32
       * (((_BYTE)a2
         + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (unsigned __int8)(8
                                                              * (*(_BYTE *)(a1 + 32) & 0x1F | (32 * *(_WORD *)(a1 + 28)))))) & 7)) | (unsigned int)((unsigned __int8)v19 >> 3);
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
    v5 = 256;
  if ( v10 > v5 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      sub_1C001A7AC(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v18, v21, 12);
  }
  else
  {
    LODWORD(v29) = a5;
    LODWORD(Timeout) = v6;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, PLARGE_INTEGER, __int64, const char *))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
           (unsigned __int16)v20,
           v21,
           v16,
           Timeout,
           v29,
           v30) != a5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v6, 0LL);
  }
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&Event, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
