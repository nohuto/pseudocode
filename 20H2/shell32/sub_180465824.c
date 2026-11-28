/*
 * XREFs of sub_180465824 @ 0x180465824
 * Callers:
 *     sub_180465B80 @ 0x180465B80 (sub_180465B80.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180465A30 @ 0x180465A30 (sub_180465A30.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180465824(__int64 a1, unsigned int a2)
{
  unsigned __int16 v4; // r8
  int v5; // ebp
  wchar_t *v6; // rbx
  LPVOID *v7; // rdi
  __int64 v8; // rsi
  wchar_t *v9; // r14
  wchar_t *v10; // rax
  wchar_t *v11; // r15
  __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r12
  int v16; // r9d
  wchar_t *v17; // rdx
  wchar_t *v18; // rdx
  void *v20; // [rsp+20h] [rbp-68h]
  _BYTE v21[8]; // [rsp+30h] [rbp-58h] BYREF
  wchar_t *Str; // [rsp+38h] [rbp-50h] BYREF

  Str = 0LL;
  CoTaskMemFree(0LL);
  v5 = sub_180019B04(
         hInstance,
         a2,
         v4,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
         v20,
         (char *)&Str);
  v6 = Str;
  if ( v5 < 0 )
    goto LABEL_25;
  v7 = (LPVOID *)(a1 + 256);
  v8 = 5LL;
  do
  {
    *((_DWORD *)v7 - 2) = 0;
    sub_1800687A0(*v7);
    *v7 = 0LL;
    v7 += 2;
    --v8;
  }
  while ( v8 );
  v9 = wcsstr(v6, L"<src>");
  v10 = wcsstr(v6, L"<dst>");
  v11 = v10;
  v12 = -1LL;
  if ( v9 )
    v13 = v9 - v6;
  else
    v13 = -1LL;
  if ( v10 )
    v14 = v10 - v6;
  else
    v14 = -1LL;
  v15 = v13;
  if ( v13 >= v14 )
    v15 = v14;
  v16 = 0;
  v21[0] = 0;
  v17 = v6;
  if ( !v9 && !v11 )
    goto LABEL_23;
  v5 = sub_180465A30(a1, (_DWORD)v6, v15, 0, (__int64)v21);
  if ( v5 < 0 )
    goto LABEL_25;
  *(_DWORD *)(a1 + 264) = (v13 != v15) + 3;
  v16 = 2;
  v18 = v9;
  if ( v13 != v15 )
    v18 = v11;
  v17 = v18 + 5;
  if ( !v9 || !v11 )
    goto LABEL_23;
  if ( v13 == v15 )
    v9 = v11;
  v5 = sub_180465A30(a1, (_DWORD)v17, v9 - v17, 2, (__int64)v21);
  if ( v5 >= 0 )
  {
    v16 = 4;
    *(_DWORD *)(a1 + 296) = 4 - (v15 != v13);
    v17 = v9 + 5;
    do
LABEL_23:
      ++v12;
    while ( v17[v12] );
    v5 = sub_180465A30(a1, (_DWORD)v17, v12, v16, (__int64)v21);
  }
LABEL_25:
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
