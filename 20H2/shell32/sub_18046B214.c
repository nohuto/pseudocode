/*
 * XREFs of sub_18046B214 @ 0x18046B214
 * Callers:
 *     sub_180467498 @ 0x180467498 (sub_180467498.c)
 *     sub_18046DDB4 @ 0x18046DDB4 (sub_18046DDB4.c)
 *     sub_18046E490 @ 0x18046E490 (sub_18046E490.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180465118 @ 0x180465118 (sub_180465118.c)
 *     sub_18047078C @ 0x18047078C (sub_18047078C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18046B214(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  unsigned int v5; // esi
  _QWORD *v8; // rcx
  int v9; // eax
  DirectUI::Element *v10; // rdi
  unsigned int v11; // edi
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v8 = off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x25u, (__int64)&unk_180645C90, a3);
    v8 = off_1806D3008;
  }
  v9 = *(_DWORD *)(a1 + 504);
  if ( a2 == v9 && *(_BYTE *)(a1 + 508) )
  {
    if ( (v5 & 1) != 0 )
      v10 = *(DirectUI::Element **)(a1 + 304);
    else
      v10 = *(DirectUI::Element **)(a1 + 312);
    v13 = a1;
    v14 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v14);
    v11 = sub_180465118(v10, a4);
    sub_18006F2FC((__int64)&v13);
  }
  else
  {
    v11 = 1;
    if ( v8 != &off_1806D3008 && (*((_BYTE *)v8 + 28) & 8) != 0 )
      sub_18047078C(v8[2], 38LL, a3, v5, v9, a2);
  }
  return v11;
}
