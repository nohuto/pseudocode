/*
 * XREFs of sub_140010FA0 @ 0x140010FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140011980 @ 0x140011980 (sub_140011980.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140013460 @ 0x140013460 (sub_140013460.c)
 *     sub_140029F20 @ 0x140029F20 (sub_140029F20.c)
 *     sub_14002F280 @ 0x14002F280 (sub_14002F280.c)
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 *     sub_1400300DC @ 0x1400300DC (sub_1400300DC.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 */

__int64 __fastcall sub_140010FA0(__int64 a1)
{
  _QWORD *v2; // rsi
  BOOL v3; // r15d
  __int64 v4; // rdi
  unsigned int v5; // ebx
  int v6; // r9d
  unsigned int v7; // ebx
  unsigned int v8; // eax
  void *v9; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v11; // edi
  __int64 v14; // [rsp+50h] [rbp-98h] BYREF
  __int64 v15; // [rsp+58h] [rbp-90h]
  LPVOID lpMem; // [rsp+60h] [rbp-88h] BYREF
  _QWORD *v17; // [rsp+68h] [rbp-80h]
  __int128 v18; // [rsp+70h] [rbp-78h]
  __int64 v19; // [rsp+80h] [rbp-68h]
  __int128 v20; // [rsp+90h] [rbp-58h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-48h]
  unsigned int v22; // [rsp+F0h] [rbp+8h] BYREF
  int v23; // [rsp+F8h] [rbp+10h] BYREF
  int v24; // [rsp+100h] [rbp+18h] BYREF
  __int64 v25; // [rsp+108h] [rbp+20h] BYREF

  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_140087760) )
    EtwEventWrite(RegHandle, &stru_140087760, 0, 0LL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 43LL, &unk_14008B1E8);
  }
  v17 = *(_QWORD **)(a1 + 8);
  v2 = v17;
  v22 = 0;
  v24 = 0;
  v14 = 0LL;
  v15 = 0LL;
  lpMem = 0LL;
  *(_DWORD *)(a1 + 24) = 1;
  v3 = sub_1400115D0(v2) != 0;
  while ( 1 )
  {
    v18 = 0uLL;
    v19 = 0LL;
    v20 = 0uLL;
    v21 = 0LL;
    v4 = v2[2];
    v5 = 30000;
    v25 = 0LL;
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v4 + 88) )
    {
      if ( (unsigned int)sub_1400115D0(v2) )
        v5 = 120000;
      else
        v5 = (unsigned int)sub_140011980(v2, 0LL) ? -1 : sub_1400300DC();
    }
    else if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &unk_14008ACF8, &v25) )
    {
      if ( *(_WORD *)v25 == 1 )
        v5 = *(_DWORD *)(v25 + 8);
      WinStationFreePropertyValue();
    }
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 53LL, &unk_14008B188, v5);
    }
    sub_140012EF4(v5, &v20);
    v7 = sub_14002FC8C(
           (_DWORD)v2,
           *(_DWORD *)(v2[2] + 220LL) != 0 ? 3 : 0,
           v3,
           v6,
           (__int64)&v14,
           (__int64)&v22,
           (__int64)&v24);
    sub_140012DCC();
    if ( v7 )
      break;
    v8 = v22;
    if ( !v22 )
    {
      v7 = sub_14002F280(*v2, &v14);
      memset(lpMem, 0, (unsigned int)v15);
      if ( v24 )
      {
        v9 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v9);
        lpMem = 0LL;
      }
      else
      {
        sub_140009138(&lpMem);
      }
      break;
    }
    v23 = 1;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 44LL, &unk_14008B1E8, v22);
      v8 = v22;
    }
    v11 = sub_14007116C(v2, v8, 0LL, &v23);
    if ( v11
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 45LL, &unk_14008B1E8, v22, v11);
    }
    if ( v11 || v23 )
    {
      if ( v11 != 1223 )
      {
        v7 = 1223;
        break;
      }
    }
    else
    {
      while ( v11 < 0xA )
      {
        if ( !*(_DWORD *)(a1 + 24) )
        {
          v7 = 995;
          goto LABEL_44;
        }
        Sleep(0x12Cu);
        ++v11;
      }
    }
  }
LABEL_44:
  *(_DWORD *)(v2[2] + 240LL) = 0;
  if ( v7 )
  {
    if ( v7 == 995 )
      return v7;
    if ( v7 != 1223
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 46LL, &unk_14008B1E8, v7);
    }
    return (unsigned int)sub_140012CF0(37LL, 0LL);
  }
  if ( RegHandle && EtwEventEnabled(RegHandle, &stru_1400872F0) )
    EtwEventWrite(RegHandle, &stru_1400872F0, 0, 0LL);
  sub_140013460(*v2, 0LL);
  v7 = 13;
  if ( qword_1400AA9B8 )
    return (unsigned int)sub_140029F20(*(PRTL_CRITICAL_SECTION *)qword_1400AA9B8);
  return v7;
}
