/*
 * XREFs of FsLibFindBucket @ 0x1C001927C
 * Callers:
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C00191EC (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C0024148 (NtfsTelemetryCollectFlushPerfData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibFindBucket(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        int *a8)
{
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v12; // r10d
  unsigned int v13; // r11d
  _QWORD *v14; // rbx
  _QWORD *v15; // rdi
  int v16; // edx

  v9 = 0;
  v10 = *(unsigned __int16 *)(a1 + 12);
  v12 = 0;
  v13 = *(unsigned __int16 *)(a1 + 14);
  v14 = *(_QWORD **)(a1 + 16);
  v15 = *(_QWORD **)(a1 + 32);
  if ( v10 )
  {
    while ( a4 > *v14 )
    {
      ++v12;
      ++v14;
      if ( v12 >= v10 )
        goto LABEL_2;
    }
    v10 = v12;
  }
LABEL_2:
  if ( *(_WORD *)(a1 + 14) )
  {
    while ( a3 > *v15 )
    {
      ++v9;
      ++v15;
      if ( v9 >= v13 )
        goto LABEL_5;
    }
    v13 = v9;
  }
LABEL_5:
  v16 = HIDWORD(KeGetPcr()[1].LockArray) % a7;
  *a8 = v16;
  return a5
       + a6 * (v13 + v10 * *(unsigned __int16 *)(a1 + 8) + a2 * *(unsigned __int16 *)(a1 + 6))
       + v16 * *(_DWORD *)(a1 + 40);
}
