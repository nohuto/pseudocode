/*
 * XREFs of sub_1400012A0 @ 0x1400012A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400014EC @ 0x1400014EC (sub_1400014EC.c)
 *     sub_140012C00 @ 0x140012C00 (sub_140012C00.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140019DC4 @ 0x140019DC4 (sub_140019DC4.c)
 *     sub_14001AFD0 @ 0x14001AFD0 (sub_14001AFD0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400012A0(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // edi
  unsigned int v3; // eax
  _QWORD *v4; // rcx
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  int v8; // [rsp+40h] [rbp-278h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-270h] BYREF
  __int128 v10; // [rsp+50h] [rbp-268h]
  __int64 v11; // [rsp+60h] [rbp-258h]
  __int128 v12; // [rsp+70h] [rbp-248h] BYREF
  __int64 v13; // [rsp+80h] [rbp-238h]
  _BYTE v14[528]; // [rsp+90h] [rbp-228h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  lpMem = 0LL;
  v8 = 0;
  v2 = *(_DWORD *)(*(_QWORD *)(v1 + 24) + 488LL);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 104LL, &unk_14008AE40);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 24) + 488LL) = 0;
  v3 = sub_1400014EC(v1, 4801LL);
  if ( !v3 )
    goto LABEL_4;
  v4 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x8000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 105LL, &unk_14008AE40, v3);
LABEL_4:
    v4 = off_1400A5178;
  }
  dword_1400AB300 = 0;
  if ( v4 != &off_1400A5178 && (*((_BYTE *)v4 + 28) & 1) != 0 && *((_BYTE *)v4 + 25) >= 5u )
    sub_140055C04(v4[2], 106LL, &unk_14008AE40);
  v10 = 0uLL;
  v11 = 0LL;
  v12 = 0uLL;
  v13 = 0LL;
  sub_140012EF4(120000LL, &v12);
  memset(v14, 0, 0x208uLL);
  sub_140012C00(*(_QWORD *)(v1 + 24), v14);
  sub_14001AFD0(
    v2 != 3,
    *(_DWORD *)(v1 + 44),
    *(_DWORD *)(v1 + 48),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 96LL),
    *(_QWORD *)(*(_QWORD *)(v1 + 24) + 112LL),
    (__int64)v14,
    (__int64)&lpMem,
    (__int64)&v8);
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 107LL, &unk_14008AE40);
  }
  sub_140012DCC();
  sub_140019DC4();
  v5 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  byte_1400AA288 = 0;
  byte_1400AA12D = 0;
  return sub_140012CF0(0LL, 0LL);
}
