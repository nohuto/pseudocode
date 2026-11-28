/*
 * XREFs of sub_1804E3460 @ 0x1804E3460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180069CA4 @ 0x180069CA4 (sub_180069CA4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804E3460(__int64 a1, HDC a2, LPRECT a3, __int64 a4)
{
  unsigned int v7; // ecx
  int v8; // edx
  int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+20h] [rbp-258h]
  RECT v14; // [rsp+30h] [rbp-248h] BYREF
  char v15[528]; // [rsp+40h] [rbp-238h] BYREF

  v7 = *(_DWORD *)(a4 + 56);
  ++*(_DWORD *)(a4 + 52);
  v8 = a3->bottom - a3->top;
  v9 = a3->right - a3->left;
  v10 = v9;
  if ( v9 <= v8 )
    v10 = v8;
  if ( v7 <= v10 )
  {
    v7 = v8;
    if ( v9 > v8 )
      v7 = v9;
  }
  *(_DWORD *)(a4 + 56) = v7;
  v11 = 0;
  if ( (int)sub_180056860(v15, 260LL, (const char *)L"legacy_monitor_%3.3d") >= 0 )
  {
    v13 = *(_DWORD *)(a4 + 52);
    v14 = *a3;
    return (int)sub_180069CA4((_QWORD *)a4, a1, &v14, (__int64)v15, v13) >= 0;
  }
  return v11;
}
