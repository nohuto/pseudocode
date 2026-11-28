/*
 * XREFs of sub_1400698E4 @ 0x1400698E4
 * Callers:
 *     sub_140058808 @ 0x140058808 (sub_140058808.c)
 *     sub_140058A6C @ 0x140058A6C (sub_140058A6C.c)
 *     sub_140058EE8 @ 0x140058EE8 (sub_140058EE8.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140069C6C @ 0x140069C6C (sub_140069C6C.c)
 */

__int64 __fastcall sub_1400698E4(__int64 a1, _OWORD *a2)
{
  unsigned int v4; // esi
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1

  v4 = 0;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( *(_QWORD *)(a1 + 320) )
    sub_140009138((LPVOID *)(a1 + 320));
  v5 = sub_140033404(0x224uLL);
  *(_QWORD *)(a1 + 320) = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = 4LL;
    do
    {
      *v6 = *a2;
      v6[1] = a2[1];
      v6[2] = a2[2];
      v6[3] = a2[3];
      v6[4] = a2[4];
      v6[5] = a2[5];
      v6[6] = a2[6];
      v6 += 8;
      v8 = a2[7];
      a2 += 8;
      *(v6 - 1) = v8;
      --v7;
    }
    while ( v7 );
    *v6 = *a2;
    v6[1] = a2[1];
    *((_DWORD *)v6 + 8) = *((_DWORD *)a2 + 8);
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140069C6C(
        *((_QWORD *)off_1400A5178 + 2),
        82,
        *(_DWORD *)(*(_QWORD *)(a1 + 320) + 8LL),
        **(_DWORD **)(a1 + 320),
        *(_DWORD *)(*(_QWORD *)(a1 + 320) + 8LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 320) + 4LL),
        *(_QWORD *)(a1 + 320) + 12LL);
    }
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x51u, (__int64)&unk_14008B188);
    }
    v4 = 14;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return v4;
}
