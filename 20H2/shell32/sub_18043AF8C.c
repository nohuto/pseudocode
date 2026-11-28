/*
 * XREFs of sub_18043AF8C @ 0x18043AF8C
 * Callers:
 *     sub_1800DFDB0 @ 0x1800DFDB0 (sub_1800DFDB0.c)
 * Callees:
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18043AE1C @ 0x18043AE1C (sub_18043AE1C.c)
 *     sub_18043B1BC @ 0x18043B1BC (sub_18043B1BC.c)
 */

__int64 __fastcall sub_18043AF8C(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r9
  int v7; // eax
  HINSTANCE v8; // rcx
  WCHAR *v9; // r15
  WCHAR *v10; // r14
  __int64 v11; // rax
  __int64 result; // rax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  UINT uID[4]; // [rsp+34h] [rbp-CCh]
  _DWORD v15[120]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR v17[512]; // [rsp+440h] [rbp+340h] BYREF

  memset(v15, 0, 0x1DCuLL);
  v4 = *(int *)(a2 + 32);
  v5 = 0;
  v13 = 0;
  *(_OWORD *)uID = 0LL;
  sub_1800DF218(a1, 0LL, 3u, v4, (__int64)&v13);
  v6 = *(int *)(a2 + 32);
  *(_DWORD *)(a2 + 48) = v13;
  sub_1800DF218(a1, 0LL, 8u, v6, (__int64)v15);
  v7 = v15[0];
  if ( v15[0] == 252 )
  {
    sub_18043AE1C((__int64)v15);
    v7 = v15[0];
  }
  v8 = *(HINSTANCE *)(a1 + 8);
  if ( v7 == 476 )
  {
    v9 = (WCHAR *)sub_18043B1BC(v8, uID[0], &v15[7], Buffer, 260);
    v10 = (WCHAR *)sub_18043B1BC(*(_QWORD *)(a1 + 8), uID[1], &v15[23], v17, 512);
  }
  else
  {
    v9 = Buffer;
    LoadStringW(v8, uID[0], Buffer, 260);
    v10 = v17;
    LoadStringW(*(HINSTANCE *)(a1 + 8), uID[1], v17, 512);
    *(_QWORD *)&v15[3] = *(_QWORD *)&uID[2];
    LOWORD(v15[55]) = 0;
    v15[2] = 0;
  }
  v11 = 0LL;
  if ( !*(_DWORD *)(a2 + 48) )
    v11 = *(_QWORD *)&v15[5];
  *(_QWORD *)(a2 + 40) = v11;
  if ( (unsigned int)sub_1800A6FD0((volatile __int64 *)a2, v9)
    && (unsigned int)sub_1800A6FD0((volatile __int64 *)(a2 + 8), v10)
    && (unsigned int)sub_1800A6FD0((volatile __int64 *)(a2 + 16), (const WCHAR *)&v15[55]) )
  {
    v5 = 1;
  }
  result = v5;
  *(_QWORD *)(a2 + 24) = *(_QWORD *)&v15[3];
  *(_DWORD *)(a2 + 52) = v15[2];
  return result;
}
