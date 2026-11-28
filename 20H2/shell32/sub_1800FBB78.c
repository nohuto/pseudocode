/*
 * XREFs of sub_1800FBB78 @ 0x1800FBB78
 * Callers:
 *     sub_1800FA8AC @ 0x1800FA8AC (sub_1800FA8AC.c)
 *     sub_1800FB55C @ 0x1800FB55C (sub_1800FB55C.c)
 * Callees:
 *     sub_180055810 @ 0x180055810 (sub_180055810.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FBCF4 @ 0x1800FBCF4 (sub_1800FBCF4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800FBB78(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD v15[20]; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v16[16]; // [rsp+D0h] [rbp+27h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622BF0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  *a2 = 0LL;
  memset(v15, 0, sizeof(v15));
  v15[10] = a1 + 82;
  v15[11] = a1 + 602;
  v15[12] = a1 + 702;
  v15[13] = a1 + 768;
  v15[14] = a1 + 828;
  v15[0] = *(_QWORD *)(a1 + 4);
  v15[1] = *(_QWORD *)(a1 + 12);
  v15[2] = *(_QWORD *)(a1 + 20);
  v15[3] = *(_QWORD *)(a1 + 28);
  v15[4] = *(_QWORD *)(a1 + 36);
  v15[5] = *(_QWORD *)(a1 + 44);
  v15[6] = *(_QWORD *)(a1 + 52);
  LODWORD(v15[7]) = *(_DWORD *)(a1 + 60);
  v7 = sub_180055810((_WORD *)&v15[7] + 2, 9LL, v5, a1 + 64);
  if ( v7 >= 0 )
  {
    v9 = *(unsigned int *)(a1 + 1348);
    if ( (_DWORD)v9 != -1 )
      v15[15] = a1 + 1368 + 2 * v9;
    v10 = *(unsigned int *)(a1 + 1352);
    if ( (_DWORD)v10 != -1 )
      v15[16] = a1 + 1368 + 2 * v10;
    v11 = *(unsigned int *)(a1 + 1356);
    if ( (_DWORD)v11 != -1 )
      v15[17] = a1 + 1368 + 2 * v11;
    v12 = *(unsigned int *)(a1 + 1360);
    if ( (_DWORD)v12 != -1 )
      v15[18] = a1 + 1368 + 2 * v12;
    v13 = *(unsigned int *)(a1 + 1364);
    if ( (_DWORD)v13 != -1 )
      v15[19] = a1 + 1368 + 2 * v13;
    v7 = sub_1800FBCF4(v15, a2);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180622550, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  return (unsigned int)v7;
}
