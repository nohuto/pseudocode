/*
 * XREFs of sub_140012918 @ 0x140012918
 * Callers:
 *     sub_140031500 @ 0x140031500 (sub_140031500.c)
 *     sub_140063ED0 @ 0x140063ED0 (sub_140063ED0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012C00 @ 0x140012C00 (sub_140012C00.c)
 *     sub_140012CC0 @ 0x140012CC0 (sub_140012CC0.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001AFD0 @ 0x14001AFD0 (sub_14001AFD0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 */

__int64 __fastcall sub_140012918(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  BOOL v5; // r12d
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rcx
  void *v10; // rdi
  void *v11; // rbx
  const WCHAR *v12; // rcx
  void *v13; // rbx
  HANDLE ProcessHeap; // rax
  int v16; // [rsp+20h] [rbp-2D8h]
  int v17; // [rsp+40h] [rbp-2B8h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-2B0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-2A8h]
  __int64 v20; // [rsp+60h] [rbp-298h]
  _BYTE v21[8]; // [rsp+68h] [rbp-290h] BYREF
  LPVOID v22; // [rsp+70h] [rbp-288h] BYREF
  LPVOID v23; // [rsp+78h] [rbp-280h] BYREF
  __int128 v24; // [rsp+80h] [rbp-278h] BYREF
  __int64 v25; // [rsp+90h] [rbp-268h]
  __int128 v26; // [rsp+A0h] [rbp-258h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-248h]
  _BYTE v28[528]; // [rsp+C0h] [rbp-238h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  lpMem = 0LL;
  v17 = 0;
  if ( a2 )
    v4 = *(_QWORD *)(v3 + 32);
  else
    v4 = *(_QWORD *)(v3 + 24);
  dword_1400AB300 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 61LL, &unk_14008B0A0);
  }
  v19 = 0uLL;
  v20 = 0LL;
  v24 = 0uLL;
  v25 = 0LL;
  sub_140012EF4(120000LL, &v24);
  v5 = a2 != 0;
  v17 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 148LL) != 1 && (unsigned __int8)sub_140035200() )
  {
    if ( a2 )
      v6 = *(_QWORD *)(v3 + 32);
    else
      v6 = *(_QWORD *)(v3 + 24);
    LODWORD(v7) = 0;
    v8 = 0LL;
    memset(v28, 0, 0x208uLL);
    if ( v6 )
    {
      sub_140012C00(v6, v28);
      v7 = *(_QWORD *)(v6 + 96);
      v8 = *(_QWORD *)(v6 + 112);
    }
    sub_14001AFD0(v5, *(_DWORD *)(v3 + 44), *(_DWORD *)(v3 + 48), v7, v8, (__int64)v28, (__int64)&lpMem, (__int64)&v17);
  }
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 62LL, &unk_14008B0A0);
  }
  sub_140012DCC();
  if ( !(unsigned int)sub_140012CC0(v3) )
    sub_140019DC4();
  v9 = *(unsigned int *)(v3 + 52);
  if ( (_DWORD)v9 )
  {
    v10 = (void *)sub_14001A220(v9, v4);
    v23 = v10;
    if ( v10 )
    {
      v11 = (void *)sub_14001A220(1000LL, v4);
      v22 = v11;
      v19 = 0uLL;
      v20 = 0LL;
      v26 = 0uLL;
      v27 = 0LL;
      sub_140012EF4(120000LL, &v26);
      v12 = &pPassword;
      if ( v11 )
        v12 = (const WCHAR *)v11;
      sub_1400736E4(v12, v10, 0LL, v21, v16);
      sub_140012DCC();
      if ( v11 )
        sub_140009138(&v22);
      sub_140009138(&v23);
    }
  }
  v13 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v13);
  }
  return sub_140012CF0(0LL, 0LL);
}
