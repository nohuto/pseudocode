/*
 * XREFs of sub_180466610 @ 0x180466610
 * Callers:
 *     sub_180465FF0 @ 0x180465FF0 (sub_180465FF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180463234 @ 0x180463234 (sub_180463234.c)
 */

__int64 __fastcall sub_180466610(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // r15d
  unsigned int v8; // ebx
  __int64 v9; // rsi
  signed int v10; // r8d
  DirectUI::Element *v11; // rcx
  int v12; // eax
  _BYTE v14[4]; // [rsp+30h] [rbp-58h] BYREF
  char v15; // [rsp+34h] [rbp-54h] BYREF
  int v16; // [rsp+40h] [rbp-48h] BYREF
  int v17; // [rsp+44h] [rbp-44h]

  *(_QWORD *)a2 = 0LL;
  v5 = *(_DWORD *)(a3 + 8);
  if ( v5 )
  {
    sub_180463234(a3, (__int64)v14);
    v8 = 0;
    v9 = 0LL;
    do
    {
      v10 = 0;
      if ( a4 > 0 )
        v10 = a4 / (v5 - v8);
      v11 = *(DirectUI::Element **)(v9 + *(_QWORD *)a3);
      if ( v10 <= 0 )
      {
        DirectUI::Element::_UpdateDesiredSize(v11, (unsigned int)&v15, 0, 0LL);
      }
      else
      {
        DirectUI::Element::_UpdateDesiredSize(v11, (unsigned int)&v16, v10, (struct DirectUI::Surface *)0x7FFFFFFF);
        v12 = v16;
        *(_DWORD *)a2 += v16;
        a4 -= v12;
        if ( v17 > *(_DWORD *)(a2 + 4) )
          *(_DWORD *)(a2 + 4) = v17;
      }
      ++v8;
      v9 += 8LL;
    }
    while ( v8 < v5 );
  }
  return a2;
}
