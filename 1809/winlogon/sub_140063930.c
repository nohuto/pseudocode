/*
 * XREFs of sub_140063930 @ 0x140063930
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F68 @ 0x140007F68 (sub_140007F68.c)
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140014B60 @ 0x140014B60 (sub_140014B60.c)
 *     sub_140019C00 @ 0x140019C00 (sub_140019C00.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14005DC30 @ 0x14005DC30 (sub_14005DC30.c)
 *     sub_1400726E0 @ 0x1400726E0 (sub_1400726E0.c)
 *     sub_140072938 @ 0x140072938 (sub_140072938.c)
 *     sub_1400729C4 @ 0x1400729C4 (sub_1400729C4.c)
 *     sub_14007EFF8 @ 0x14007EFF8 (sub_14007EFF8.c)
 */

__int64 __fastcall sub_140063930(__int64 a1)
{
  LARGE_INTEGER *v1; // rdi
  __int64 QuadPart; // rcx
  int v3; // r15d
  BOOL v4; // eax
  void *v5; // rcx
  BOOL v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // r9
  LONG HighPart; // ecx
  void *v11; // rax
  BOOL v12; // r14d
  void *v13; // rbx
  BOOL v14; // eax
  __int128 v16; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+60h] [rbp-68h]
  __int128 v18; // [rsp+70h] [rbp-58h] BYREF
  __int64 v19; // [rsp+80h] [rbp-48h]
  int v20; // [rsp+D0h] [rbp+8h] BYREF
  int v21; // [rsp+D8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+E0h] [rbp+18h] BYREF
  LPVOID v23; // [rsp+E8h] [rbp+20h] BYREF

  v1 = *(LARGE_INTEGER **)(a1 + 8);
  hMem = 0LL;
  QuadPart = v1[2].QuadPart;
  if ( *(_DWORD *)(QuadPart + 148) == 1 || (v3 = 0, (unsigned int)sub_140007F68(QuadPart)) )
    v3 = 1;
  v21 = 0;
  v20 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x43u, (__int64)&unk_14008B0A0);
  }
  sub_140019C00(&stru_140091238, v1[5].LowPart);
  v4 = sub_140007F90(v1[2].QuadPart);
  v16 = 0uLL;
  v17 = 0LL;
  sub_140012EF4(v4 ? 120000 : 30000, (__int64)&v16);
  sub_1400729C4((_DWORD)v1, 0, 0, (unsigned int)&hMem, (__int64)&v20);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x44u, (__int64)&unk_14008B0A0);
  }
  sub_140012DCC();
  if ( *(_DWORD *)(v1[2].QuadPart + 272) )
  {
    v5 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x45u, (__int64)&unk_14008B0A0);
    }
  }
  sub_140072938(v5, (unsigned int)v1[5].HighPart, v1[6].LowPart, &v20);
  v6 = sub_140007F90(v1[2].QuadPart);
  if ( !(unsigned int)sub_14005DC30(v1 + 7, v6, 1) )
    v3 = 1;
  if ( v1[5].HighPart >= 0 )
  {
    if ( hMem )
      sub_140038BF0(hMem);
    HighPart = v1[6].HighPart;
    if ( HighPart )
      v11 = sub_14001A220(HighPart, 0LL);
    else
      v11 = (void *)sub_1400726E0(v1[5].LowPart);
    hMem = v11;
  }
  v12 = v1[5].HighPart == -1073741276 || v1[5].HighPart == -1073741714 && v1[6].LowPart == -1073741711;
  if ( hMem && (!*(_DWORD *)(v1[2].QuadPart + 336) || v12) )
  {
    v13 = sub_14001A220(0x3E8u, 0LL);
    v23 = v13;
    v14 = sub_140007F90(v1[2].QuadPart);
    v18 = 0uLL;
    v19 = 0LL;
    sub_140012EF4(v14 ? 120000 : 30000, (__int64)&v18);
    sub_14007EFF8(v1[5].HighPart, v1[6].LowPart, (_DWORD)v13, (_DWORD)hMem, v12 | 0x10, (__int64)&v21);
    sub_140012DCC();
    if ( v13 )
      sub_140009138(&v23);
  }
  if ( v1[5].HighPart >= 0 && hMem )
  {
    if ( v1[6].HighPart )
      sub_140009138(&hMem);
    else
      LocalFree(hMem);
    hMem = 0LL;
  }
  if ( v3 )
    sub_140014B60(v1, v7, v8, v9);
  if ( hMem )
    sub_140038BF0(hMem);
  *(_DWORD *)(v1[2].QuadPart + 336) = 0;
  return sub_140012CF0();
}
