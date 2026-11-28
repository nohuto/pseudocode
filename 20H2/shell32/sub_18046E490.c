/*
 * XREFs of sub_18046E490 @ 0x18046E490
 * Callers:
 *     sub_1804694F0 @ 0x1804694F0 (sub_1804694F0.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_180465118 @ 0x180465118 (sub_180465118.c)
 *     sub_180466878 @ 0x180466878 (sub_180466878.c)
 *     sub_18046B214 @ 0x18046B214 (sub_18046B214.c)
 *     sub_18046C0E8 @ 0x18046C0E8 (sub_18046C0E8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18046E490(__int64 a1, DirectUI::Element *a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r15d
  int v6; // edi
  __int64 v7; // rbx
  BOOL v8; // r14d
  unsigned int v10[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-10h] BYREF

  v4 = (a2 != *(DirectUI::Element **)(a1 + 304)) + 1;
  v5 = 2 - DirectUI::Element::GetSelected(a2);
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x27u, (__int64)&unk_180645C90, v4);
  v13 = a1;
  v14 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v14);
  v6 = sub_180465118(a2, v5);
  if ( v6 < 0 )
    goto LABEL_10;
  sub_18028D3C8(&v11, (__int64 *)(a1 + 8 * (*(int *)(a1 + 504) + 2LL * *(int *)(a1 + 504) + 67)));
  v7 = v11;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, v4, v5);
  if ( v6 >= 0 )
  {
    sub_18046C0E8(*(_QWORD *)(a1 + 480), v4, v5);
    v10[0] = v4;
    v10[1] = v5;
    sub_180466878(*(_QWORD *)(a1 + 352), v10);
    v8 = a2 == *(DirectUI::Element **)(a1 + 304);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 24LL))(
           v7,
           (unsigned int)(v8 + 1),
           &v12);
    if ( v6 >= 0 )
      v6 = sub_18046B214(a1, *(_DWORD *)(a1 + 504), (unsigned int)(v8 + 1), v12);
  }
  sub_1800E2310(&v11);
  if ( v6 < 0 )
  {
LABEL_10:
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x28u, (__int64)&unk_180645C90, v6);
  }
  sub_18006F2FC((__int64)&v13);
  return (unsigned int)v6;
}
