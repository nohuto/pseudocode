/*
 * XREFs of sub_140013230 @ 0x140013230
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140013460 @ 0x140013460 (sub_140013460.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_1400726E0 @ 0x1400726E0 (sub_1400726E0.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 */

__int64 __fastcall sub_140013230(__int64 a1)
{
  DWORD IsSessionPermitted; // ebx
  _QWORD *v2; // r14
  HANDLE ProcessHeap; // rax
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  void *v6; // rsi
  void *v7; // rbx
  BOOL v8; // eax
  const WCHAR *v9; // rcx
  HANDLE v10; // rax
  int v12; // [rsp+20h] [rbp-78h]
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+60h] [rbp-38h]
  char v15; // [rsp+A8h] [rbp+10h] BYREF
  _DWORD *v16; // [rsp+B0h] [rbp+18h]
  LPVOID v17; // [rsp+B8h] [rbp+20h] BYREF

  IsSessionPermitted = 0;
  v2 = *(_QWORD **)(a1 + 8);
  v16 = 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 10LL, &unk_14008B1E8);
  }
  sub_140013460(*v2, 3LL);
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0x4C0uLL);
  v16 = v5;
  if ( v5
    && (unsigned __int8)sub_14003615C(v4)
    && (v12 = 1216, (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 8LL, v5))
    && *v5 == 4 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_14008B1E8);
    }
  }
  else
  {
    if ( (unsigned __int8)sub_14003615C(v4) )
      IsSessionPermitted = WinStationIsSessionPermitted();
    if ( IsSessionPermitted )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 12LL, &unk_14008B1E8, IsSessionPermitted);
      }
      v6 = (void *)sub_1400726E0(IsSessionPermitted);
      if ( v6 )
      {
        v7 = (void *)sub_14001A220(1000LL, 0LL);
        v17 = v7;
        v8 = sub_140007F90(v2[2]);
        v13 = 0uLL;
        v14 = 0LL;
        sub_140012EF4(v8 ? -1 : 30000, (__int64)&v13);
        v9 = &pPassword;
        if ( v7 )
          v9 = (const WCHAR *)v7;
        sub_1400736E4(v9, v6, 0LL, &v15, v12);
        sub_140012DCC();
        if ( v7 )
          sub_140009138(&v17);
        LocalFree(v6);
      }
    }
    else
    {
      dword_1400AB300 = 0;
      dword_1400AB304 = 0;
    }
  }
  if ( v5 )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v5);
  }
  return sub_140012CF0();
}
