/*
 * XREFs of sub_1803357B0 @ 0x1803357B0
 * Callers:
 *     sub_180331B44 @ 0x180331B44 (sub_180331B44.c)
 *     sub_18033365C @ 0x18033365C (sub_18033365C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803325F4 @ 0x1803325F4 (sub_1803325F4.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 *     sub_1803356D8 @ 0x1803356D8 (sub_1803356D8.c)
 *     sub_1803358DC @ 0x1803358DC (sub_1803358DC.c)
 */

__int64 __fastcall sub_1803357B0(__int64 a1)
{
  char v1; // si
  int v2; // r12d
  int v3; // edi
  int v4; // r14d
  int v6; // eax
  int v7; // r15d
  int v8; // eax
  int v10; // [rsp+20h] [rbp-48h] BYREF
  int v11[2]; // [rsp+28h] [rbp-40h] BYREF
  int v12; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_BYTE *)(a1 + 704);
  v2 = 0;
  v3 = 0;
  *(_BYTE *)(a1 + 704) = v1 | 2;
  v4 = 0;
  while ( v3 <= (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392)) )
  {
    v6 = sub_1803356D8(a1, v3);
    v7 = v6;
    if ( v3 != -1 && v6 > v4 )
    {
      sub_1803325F4(a1, &v12);
      v11[0] = v4;
      v11[1] = v7;
      sub_180335514(a1, v11);
      v2 = sub_1803358DC(a1, &v10, &v12);
      if ( v2 >= 0 )
        v3 += v10;
      sub_180335514(a1, &v12);
    }
    v8 = sub_1803356D8(a1, v3++);
    v4 = v8 + 1;
  }
  *(_BYTE *)(a1 + 704) &= ~2u;
  *(_BYTE *)(a1 + 704) |= v1 & 2;
  return (unsigned int)v2;
}
