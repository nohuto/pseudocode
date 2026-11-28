/*
 * XREFs of sub_1803CD550 @ 0x1803CD550
 * Callers:
 *     sub_1803CD404 @ 0x1803CD404 (sub_1803CD404.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180126C34 @ 0x180126C34 (sub_180126C34.c)
 *     sub_1803CD694 @ 0x1803CD694 (sub_1803CD694.c)
 *     sub_1803CE5A8 @ 0x1803CE5A8 (sub_1803CE5A8.c)
 *     sub_180408BC4 @ 0x180408BC4 (sub_180408BC4.c)
 *     sub_18055ACF8 @ 0x18055ACF8 (sub_18055ACF8.c)
 */

__int64 __fastcall sub_1803CD550(__int64 a1, HDC hdc, unsigned int *a3, _OWORD *a4, int a5)
{
  unsigned int v5; // r11d
  __int64 result; // rax
  __int64 v10; // rax
  int v11; // r14d
  unsigned int i; // edi
  _DWORD *v13; // rax
  int v14; // r8d
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // r8d
  int v18; // edx
  int v19; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+34h] [rbp-44h] BYREF
  int v21[4]; // [rsp+38h] [rbp-40h] BYREF

  v5 = *(_DWORD *)(a1 + 232);
  if ( (a5 & 6) == 0 || (v5 & 2) != 0 )
    return sub_1803CD694(a1, hdc, a5);
  v10 = *(_QWORD *)(a1 + 144);
  *(_OWORD *)v21 = *a4;
  sub_180408BC4(v5, *(unsigned int *)(v10 + 8), *(unsigned int *)(v10 + 12), v21);
  sub_1803CE5A8(a1, (int)&v19, (int)&v20, (int)v21, hdc);
  v11 = v19;
  for ( i = 0; i < 5; ++i )
  {
    v13 = &unk_18063A44C;
    v14 = 5;
    do
    {
      if ( *(_DWORD *)(a1 + 252) >= *v13 )
        break;
      --v14;
      --v13;
    }
    while ( v14 );
    v15 = sub_180126C34(a3);
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
    if ( i >= v17 )
      v18 = *(_DWORD *)((i < v15 ? 0xC : 0) + v16 + 12);
    else
      v18 = *(_DWORD *)((i < v15 ? 4 : 0) + v16 + 16);
    result = sub_18055ACF8(*(_QWORD *)(a1 + 128), v18, (_DWORD)hdc, v11, v21[1], 0);
    v11 += v20;
  }
  return result;
}
