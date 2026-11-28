/*
 * XREFs of sub_180019300 @ 0x180019300
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180019300(__int64 a1, HDC a2, __int128 *a3, int a4)
{
  COLORREF v8; // edx
  COLORREF v9; // edi
  void *v10; // rdx
  HGDIOBJ v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ebp
  __int64 v15; // r8
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-58h] BYREF

  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(a1, &unk_1806226D0, a3, 1LL, v18);
  v8 = *(_DWORD *)(a1 + 120);
  v9 = -1;
  if ( v8 != -1879048193 )
    v9 = SetTextColor(a2, v8);
  v10 = *(void **)(a1 + 152);
  v11 = 0LL;
  if ( v10 )
    v11 = SelectObject(a2, v10);
  v12 = *(_QWORD *)(a1 - 72);
  v17 = *a3;
  v14 = (*(__int64 (__fastcall **)(__int64, HDC, __int128 *, _QWORD, _DWORD))(v12 + 80))(
          a1 - 72,
          a2,
          &v17,
          a4 & 0xFFFFFFF9,
          0);
  if ( v11 )
    SelectObject(a2, v11);
  if ( v9 != -1879048193 )
    SetTextColor(a2, v9);
  if ( (qword_1806DA480 & 0x20000) != 0 )
    sub_1800C9170(v13, &unk_180622EB0, v15, 1LL, v18);
  return v14;
}
