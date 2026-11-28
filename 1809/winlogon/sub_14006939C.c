/*
 * XREFs of sub_14006939C @ 0x14006939C
 * Callers:
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140058400 @ 0x140058400 (sub_140058400.c)
 *     sub_140067530 @ 0x140067530 (sub_140067530.c)
 * Callees:
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140069C6C @ 0x140069C6C (sub_140069C6C.c)
 */

__int64 __fastcall sub_14006939C(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  _RTL_CRITICAL_SECTION *v5; // rsi
  _OWORD *v6; // rax
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  __int128 v9; // xmm1

  v2 = 0;
  if ( a2 )
  {
    v5 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
    v6 = *(_OWORD **)(a1 + 320);
    if ( v6 )
    {
      v7 = 4LL;
      v8 = a2;
      do
      {
        *v8 = *v6;
        v8[1] = v6[1];
        v8[2] = v6[2];
        v8[3] = v6[3];
        v8[4] = v6[4];
        v8[5] = v6[5];
        v8[6] = v6[6];
        v8 += 8;
        v9 = v6[7];
        v6 += 8;
        *(v8 - 1) = v9;
        --v7;
      }
      while ( v7 );
      *v8 = *v6;
      v8[1] = v6[1];
      *((_DWORD *)v8 + 8) = *((_DWORD *)v6 + 8);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140069C6C(*((_QWORD *)off_1400A5178 + 2), 80, a2[2], *a2, a2[2], a2[1], (__int64)(a2 + 3));
      }
    }
    else
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x4Fu, (__int64)&unk_14008B188);
      }
      v2 = 13;
    }
    RtlLeaveCriticalSection(v5);
  }
  else
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x4Eu, (__int64)&unk_14008B188);
    }
    return 87;
  }
  return v2;
}
