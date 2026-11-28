/*
 * XREFs of sub_14005D110 @ 0x14005D110
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140019C00 @ 0x140019C00 (sub_140019C00.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_14001AFD0 @ 0x14001AFD0 (sub_14001AFD0.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_14005DC30 @ 0x14005DC30 (sub_14005DC30.c)
 *     sub_1400726E0 @ 0x1400726E0 (sub_1400726E0.c)
 *     sub_140072938 @ 0x140072938 (sub_140072938.c)
 *     sub_14007EFF8 @ 0x14007EFF8 (sub_14007EFF8.c)
 */

__int64 __fastcall sub_14005D110(__int64 a1)
{
  LARGE_INTEGER *v1; // rdi
  void *v2; // r14
  void *v3; // rcx
  LONG HighPart; // ecx
  void *v5; // rax
  BOOL v6; // r15d
  LPVOID v8; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-98h]
  __int64 v10; // [rsp+60h] [rbp-88h]
  __int128 v11; // [rsp+70h] [rbp-78h] BYREF
  __int64 v12; // [rsp+80h] [rbp-68h]
  __int128 v13; // [rsp+90h] [rbp-58h] BYREF
  __int64 v14; // [rsp+A0h] [rbp-48h]
  int v15; // [rsp+F0h] [rbp+8h] BYREF
  int v16; // [rsp+F8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+100h] [rbp+18h] BYREF
  LPVOID v18; // [rsp+108h] [rbp+20h] BYREF

  v1 = *(LARGE_INTEGER **)(a1 + 8);
  hMem = 0LL;
  v2 = 0LL;
  v18 = 0LL;
  v16 = 0;
  v15 = 0;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x6Du, (__int64)&unk_14008AE40);
  }
  sub_140019C00(&stru_1400911C8, v1[5].LowPart);
  v9 = 0uLL;
  v10 = 0LL;
  v11 = 0uLL;
  v12 = 0LL;
  sub_140012EF4(0x1D4C0u, (__int64)&v11);
  sub_14001AFD0(1, v1[5].HighPart, v1[6].LowPart, 0LL, 0LL, 0LL, &hMem, &v15);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x6Eu, (__int64)&unk_14008AE40);
  }
  sub_140012DCC();
  if ( *(_DWORD *)(v1[2].QuadPart + 272) )
  {
    v3 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x6Fu, (__int64)&unk_14008AE40);
    }
  }
  sub_140072938(v3, (unsigned int)v1[5].HighPart, v1[6].LowPart, &v15);
  sub_140007F90(v1[2].QuadPart);
  sub_14005DC30(v1 + 7);
  if ( v1[5].HighPart >= 0 )
  {
    if ( hMem )
    {
      sub_140038BF0(hMem);
      hMem = 0LL;
    }
    HighPart = v1[6].HighPart;
    if ( HighPart )
    {
      v5 = sub_14001A220(HighPart, 0LL);
      v2 = v5;
      v18 = v5;
    }
    else
    {
      v5 = (void *)sub_1400726E0(v1[5].LowPart);
    }
    hMem = v5;
  }
  v6 = v1[5].HighPart == -1073741276 || v1[5].HighPart == -1073741714 && v1[6].LowPart == -1073741711;
  if ( hMem )
  {
    if ( !*(_DWORD *)(v1[2].QuadPart + 336) )
    {
      v8 = sub_14001A220(0x3E8u, 0LL);
      v9 = 0uLL;
      v10 = 0LL;
      v13 = 0uLL;
      v14 = 0LL;
      sub_140012EF4(0x1D4C0u, (__int64)&v13);
      sub_14007EFF8(v1[5].HighPart, v1[6].LowPart, (_DWORD)v8, (_DWORD)hMem, v6 | 0x10, (__int64)&v16);
      sub_140012DCC();
      if ( v8 )
        sub_140009138(&v8);
    }
  }
  if ( hMem )
  {
    if ( v1[5].HighPart < 0 )
    {
      sub_140038BF0(hMem);
    }
    else if ( v2 )
    {
      sub_140009138(&v18);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  *(_DWORD *)(v1[2].QuadPart + 336) = 0;
  return sub_140012CF0();
}
