/*
 * XREFs of sub_18046BE0C @ 0x18046BE0C
 * Callers:
 *     sub_180305620 @ 0x180305620 (sub_180305620.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180467D40 @ 0x180467D40 (sub_180467D40.c)
 *     sub_18046BC98 @ 0x18046BC98 (sub_18046BC98.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18046BE0C(
        HWND hWndParent,
        int a2,
        int a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, void *, __int64 *),
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v10; // edi
  int v11; // ebx
  unsigned int v12; // esi
  __int64 v13; // rax
  int v14; // eax
  __int64 *v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-18h] BYREF

  v10 = 0;
  *a7 = 0LL;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x3Du, (__int64)&unk_180645C90);
  v19 = 0LL;
  v11 = (**a5)(a5, &unk_18060F9C8, &v19);
  if ( v11 < 0 )
    goto LABEL_16;
  v17 = 0LL;
  v11 = sub_180467D40((LPVOID *)&v17);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v17 + 24))(
            v17,
            a5);
    if ( v11 >= 0 )
    {
      v18 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64 *, const IID *, __int64 *))*v17)(v17, &stru_180610160, &v18);
      if ( v11 >= 0 )
      {
        v12 = sub_18046BC98(hWndParent, a2, a3, a4, v18, v19, a6);
        v13 = *v17;
        v14 = v12 == 2
            ? (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v13 + 32))(v17, a7)
            : (*(__int64 (**)(void))(v13 + 40))();
        v11 = v14;
        if ( v14 >= 0 )
          v10 = v12;
      }
      sub_1800E2310(&v18);
    }
  }
  sub_1800E2310((__int64 *)&v17);
  if ( v11 < 0 )
  {
LABEL_16:
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x3Eu, (__int64)&unk_180645C90, v11);
  }
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  return v10;
}
