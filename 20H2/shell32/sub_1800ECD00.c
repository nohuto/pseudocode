/*
 * XREFs of sub_1800ECD00 @ 0x1800ECD00
 * Callers:
 *     sub_1800EC34C @ 0x1800EC34C (sub_1800EC34C.c)
 *     sub_1800ECB8C @ 0x1800ECB8C (sub_1800ECB8C.c)
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 *     sub_1803ADBF0 @ 0x1803ADBF0 (sub_1803ADBF0.c)
 *     sub_1803AF040 @ 0x1803AF040 (sub_1803AF040.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800ECD00(__int64 a1, __int64 a2, char *a3, int a4, int a5)
{
  __int64 v6; // rbp
  int *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int16 v12; // ax
  char *v13; // rax
  WCHAR *v15; // r8
  WCHAR Buffer[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = a4;
  if ( (*(_BYTE *)(a1 + 1252) & 0x20) != 0 && (_DWORD)a2 == *(_DWORD *)(a1 + 1244) - *(_DWORD *)(a1 + 1240) )
  {
    v15 = L"? %s";
    if ( a5 )
    {
      LoadStringW(hInstance, 0x3341u, Buffer, 260);
      v15 = Buffer;
    }
    sub_180056860(a3, v6, (const char *)v15, *(_QWORD *)(a1 + 1152));
    return 1LL;
  }
  v8 = *(int **)(a1 + 1216);
  if ( v8 || (v8 = *(int **)(a1 + 1208)) != 0LL )
  {
    a2 = (int)a2;
  }
  else
  {
    v8 = *(int **)(a1 + 1224);
    if ( !v8 )
      goto LABEL_23;
    a2 = (int)a2 + *(_DWORD *)(a1 + 1240);
  }
  v9 = sub_1800A7B40(v8, a2);
  if ( !v9 )
  {
LABEL_23:
    if ( (int)v6 < 1 )
      return 1LL;
    goto LABEL_24;
  }
  v10 = v6;
  if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
  {
    if ( !(_DWORD)v6 )
      return 1LL;
LABEL_24:
    *(_WORD *)a3 = 0;
    return 1LL;
  }
  v11 = *(_QWORD *)(v9 + 16) - (_QWORD)a3;
  do
  {
    if ( !(2147483646 - v6 + v10) )
      break;
    v12 = *(_WORD *)&a3[v11];
    if ( !v12 )
      break;
    *(_WORD *)a3 = v12;
    a3 += 2;
    --v10;
  }
  while ( v10 );
  v13 = a3 - 2;
  if ( v10 )
    v13 = a3;
  *(_WORD *)v13 = 0;
  return 1LL;
}
