/*
 * XREFs of sub_1C0020DA0 @ 0x1C0020DA0
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 * Callees:
 *     sub_1C0003E80 @ 0x1C0003E80 (sub_1C0003E80.c)
 *     sub_1C0005950 @ 0x1C0005950 (sub_1C0005950.c)
 */

__int64 __fastcall sub_1C0020DA0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax

  v2 = *(_QWORD *)(a2 + 184);
  if ( RtlCompareMemory(*(const void **)(v2 + 8), &unk_1C0015210, 0x10uLL) != 16 )
  {
    if ( RtlCompareMemory(*(const void **)(v2 + 8), &unk_1C0015200, 0x10uLL) != 16 )
      return (unsigned int)sub_1C0005950(*(_QWORD *)(a1 + 232), *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 232) + 32LL), a2);
    if ( *(_WORD *)(v2 + 16) >= 0x28u && *(_WORD *)(v2 + 18) )
    {
      v5 = *(_QWORD *)(v2 + 24);
      v6 = 0;
      *(_QWORD *)(v5 + 16) = guard_check_icall_nop;
      *(_QWORD *)(v5 + 24) = guard_check_icall_nop;
      *(_QWORD *)(v5 + 32) = sub_1C000A750;
      *(_DWORD *)v5 = 65576;
      *(_QWORD *)(v5 + 8) = a1;
LABEL_6:
      sub_1C0003E80(*(_QWORD *)(a1 + 232), v6, (_IRP *)a2);
      return v6;
    }
LABEL_8:
    v6 = *(_DWORD *)(a2 + 48);
    goto LABEL_6;
  }
  if ( *(_WORD *)(v2 + 16) != 72 || *(_WORD *)(v2 + 18) != 1 )
    goto LABEL_8;
  v8 = *(_QWORD *)(a1 + 232);
  if ( *(_BYTE *)(v8 + 441) )
  {
    v9 = *(_QWORD *)(v2 + 24);
    v6 = 0;
    *(_QWORD *)(v9 + 32) = sub_1C00288D0;
    *(_QWORD *)(v9 + 40) = sub_1C0028800;
    *(_QWORD *)(v9 + 24) = sub_1C0010540;
    *(_QWORD *)(v9 + 16) = sub_1C0010570;
    *(_QWORD *)(v9 + 48) = sub_1C0028770;
    *(_QWORD *)(v9 + 56) = sub_1C00286E0;
    *(_QWORD *)(v9 + 64) = sub_1C00105A0;
    *(_DWORD *)v9 = 65608;
    *(_QWORD *)(v9 + 8) = a1;
    v8 = *(_QWORD *)(a1 + 232);
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 48);
  }
  sub_1C0003E80(v8, v6, (_IRP *)a2);
  return v6;
}
