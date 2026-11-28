/*
 * XREFs of sub_180214424 @ 0x180214424
 * Callers:
 *     sub_180212A74 @ 0x180212A74 (sub_180212A74.c)
 * Callees:
 *     sub_1802145D0 @ 0x1802145D0 (sub_1802145D0.c)
 */

__int64 __fastcall sub_180214424(_BYTE *a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v5; // r8d
  __int64 v6; // rbx
  _BYTE *v7; // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = a2;
  v7 = a1;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v11 = 0LL;
      v9 = sub_1802145D0((_DWORD)a1, a2, (unsigned int)&v11, (unsigned int)"\\", 2147483646LL);
      v7 += v11;
      v5 = v9;
      v6 -= v11;
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024774 )
        return (unsigned int)v5;
    }
    else
    {
      if ( !a1 )
        return (unsigned int)-2147024809;
      v5 = -2147024774;
    }
    if ( a4 )
      *a4 = v7;
    if ( a5 )
      *a5 = v6;
  }
  return (unsigned int)v5;
}
