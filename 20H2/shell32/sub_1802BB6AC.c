/*
 * XREFs of sub_1802BB6AC @ 0x1802BB6AC
 * Callers:
 *     SHELL32_897 @ 0x1802BD990 (SHELL32_897.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180439EAC @ 0x180439EAC (sub_180439EAC.c)
 *     sub_180516688 @ 0x180516688 (sub_180516688.c)
 *     sub_180516714 @ 0x180516714 (sub_180516714.c)
 *     sub_18051679C @ 0x18051679C (sub_18051679C.c)
 *     sub_1805168A8 @ 0x1805168A8 (sub_1805168A8.c)
 */

BOOLEAN __fastcall sub_1802BB6AC(__int64 *a1, __int64 a2, __int64 a3)
{
  BOOLEAN result; // al
  int v7; // r14d
  int v8; // r15d
  int v9; // r12d
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r13d
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // esi
  int v17; // [rsp+30h] [rbp-A9h] BYREF
  int v18; // [rsp+34h] [rbp-A5h] BYREF
  _BYTE v19[4]; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE v20[4]; // [rsp+3Ch] [rbp-9Dh] BYREF
  __int128 v21; // [rsp+40h] [rbp-99h] BYREF
  __int64 v22; // [rsp+50h] [rbp-89h]
  _BYTE v23[24]; // [rsp+58h] [rbp-81h] BYREF
  _DWORD v24[32]; // [rsp+70h] [rbp-69h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_180621D00);
  if ( result )
  {
    v7 = sub_18051679C(a3);
    v8 = sub_180516714(a2);
    v9 = sub_180516688(a2);
    v10 = sub_1805168A8(a3);
    v11 = *a1;
    v12 = v10;
    v13 = -1;
    v18 = -1;
    (*(void (__fastcall **)(__int64 *, int *))(v11 + 48))(a1, &v18);
    v14 = *a1;
    v17 = -1;
    (*(void (__fastcall **)(__int64 *, int *))(v14 + 40))(a1, &v17);
    v22 = 0LL;
    v15 = *a1;
    v16 = -1;
    v21 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int128 *, __int64, _BYTE *))(v15 + 64))(a1, &v21, 1LL, v19) >= 0 )
      v16 = sub_180439EAC(&v21);
    if ( (*(int (__fastcall **)(__int64 *, _BYTE *, _BYTE *))(*a1 + 32))(a1, v23, v20) >= 0 )
      v13 = sub_180439EAC(v23);
    memset(v24, 0, sizeof(v24));
    v24[18] = v17;
    v24[0] = 1;
    v24[4] = 1;
    v24[8] = 1;
    v24[12] = 1;
    v24[16] = 1;
    v24[20] = 1;
    v24[24] = 1;
    v24[28] = 1;
    v24[2] = v7;
    v24[6] = v8;
    v24[10] = v9;
    v24[14] = v12;
    v24[22] = v18;
    v24[26] = v16;
    v24[30] = v13;
    return WinSqmAddToStream(0LL, 5205LL, 8LL, v24);
  }
  return result;
}
