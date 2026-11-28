/*
 * XREFs of sub_18046E00C @ 0x18046E00C
 * Callers:
 *     sub_18046FBC8 @ 0x18046FBC8 (sub_18046FBC8.c)
 * Callees:
 *     sub_18006D4E0 @ 0x18006D4E0 (sub_18006D4E0.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_18046CAA0 @ 0x18046CAA0 (sub_18046CAA0.c)
 *     sub_18046FB78 @ 0x18046FB78 (sub_18046FB78.c)
 *     sub_180470214 @ 0x180470214 (sub_180470214.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046E00C(__int64 a1, int a2)
{
  int v4; // ebx
  unsigned int v5; // ecx
  int v6; // eax
  __int64 v7; // rcx
  _UNKNOWN **v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rcx
  unsigned int cy; // eax
  unsigned int v12; // r8d
  unsigned int v13; // eax
  int v15; // [rsp+30h] [rbp-38h] BYREF
  int v16; // [rsp+34h] [rbp-34h] BYREF
  struct DirectUI::Value *v17; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 400);
  if ( v5 )
  {
    v6 = 20;
    if ( v5 < 0x14 )
      v6 = v5;
    *(_DWORD *)(a1 + 404) = v6;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x30u, (__int64)&unk_180645C90);
    v4 = sub_18046CAA0(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 344));
    if ( v4 < 0 )
      goto LABEL_29;
    v4 = sub_18046FB78(v7, *(_QWORD *)(a1 + 344), 0LL);
    if ( v4 < 0 )
      goto LABEL_29;
    v8 = (_UNKNOWN **)off_1806D3008;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    {
      sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 2), 0x31u, (__int64)&unk_180645C90, *(_DWORD *)(a1 + 404));
      v8 = (_UNKNOWN **)off_1806D3008;
    }
    v9 = 0;
    if ( *(_DWORD *)(a1 + 404) )
    {
      while ( v4 >= 0 )
      {
        v4 = sub_18046CAA0(a1, v9++, a2, 0LL);
        if ( v9 >= *(_DWORD *)(a1 + 404) )
        {
          v8 = (_UNKNOWN **)off_1806D3008;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( v4 >= 0 )
      {
        if ( v8 != &off_1806D3008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
          sub_1801D9B3C((__int64)v8[2], 0x32u, (__int64)&unk_180645C90);
        v4 = sub_18046CAA0(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 360));
        if ( v4 >= 0 )
        {
          v4 = sub_18046FB78(v10, *(_QWORD *)(a1 + 360), 0LL);
          if ( v4 >= 0 )
          {
            *(_DWORD *)(a1 + 428) = 0;
            *(_DWORD *)(a1 + 420) = 0;
            *(_BYTE *)(a1 + 424) = 1;
            *(_DWORD *)(a1 + 412) = 0;
            *(_DWORD *)(a1 + 408) = *(_DWORD *)(a1 + 404);
            v15 = 1;
            v16 = 103;
            sub_18006D4E0(0LL, 0LL, &v15);
            sub_18006D4E0(0LL, 0LL, &v16);
            sub_18006D4E0(*(_QWORD *)(a1 + 296), 0LL, &v15);
            sub_18006D4E0(*(_QWORD *)(a1 + 296), 0LL, &v16);
            *(_DWORD *)(a1 + 432) = v16 + v15;
            v17 = 0LL;
            cy = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 328), &v17)->cy;
            v12 = *(_DWORD *)(a1 + 432);
            if ( cy >= *(_DWORD *)(a1 + 404) * v12 )
              cy = *(_DWORD *)(a1 + 404) * *(_DWORD *)(a1 + 432);
            *(_DWORD *)(a1 + 436) = cy;
            v13 = cy / v12 + 2;
            if ( v13 >= *(_DWORD *)(a1 + 408) )
              v13 = *(_DWORD *)(a1 + 408);
            *(_DWORD *)(a1 + 416) = v13;
            sub_180470214(a1);
            sub_1800C5FE4(&v17);
          }
        }
      }
    }
    DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 328), 0);
    if ( v4 < 0 )
    {
LABEL_29:
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x33u, (__int64)&unk_180645C90, v4);
    }
  }
  return (unsigned int)v4;
}
