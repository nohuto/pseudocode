/*
 * XREFs of sub_1803971E8 @ 0x1803971E8
 * Callers:
 *     sub_180397C04 @ 0x180397C04 (sub_180397C04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9D68 @ 0x1801D9D68 (sub_1801D9D68.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_1803932C4 @ 0x1803932C4 (sub_1803932C4.c)
 */

bool __fastcall sub_1803971E8(__int64 a1, __int64 a2, __int64 a3)
{
  bool v5; // bl
  int v6; // eax
  _UNKNOWN **v7; // rcx
  __int64 v8; // rcx
  const wchar_t *v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (unsigned int)sub_180204F88(a3) )
    goto LABEL_7;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 32LL))(a3, &v11);
  if ( v6 >= 0 )
  {
    v5 = (unsigned int)sub_1803932C4(a2, 0, v11, 0LL) == 0;
    (*(void (**)(void))(*(_QWORD *)v11 + 16LL))();
LABEL_7:
    v7 = (_UNKNOWN **)off_1806D3008;
    goto LABEL_8;
  }
  v7 = (_UNKNOWN **)off_1806D3008;
  if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 )
    return v5;
  if ( (*((_BYTE *)off_1806D3008 + 108) & 2) != 0 )
  {
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x28u, (__int64)&unk_180638AE0, v6);
    goto LABEL_7;
  }
LABEL_8:
  if ( v7 != &off_1806D3008 && (*((_BYTE *)v7 + 108) & 1) != 0 )
  {
    v8 = (__int64)v7[12];
    v9 = L"Yes";
    if ( !v5 )
      v9 = L"No";
    sub_1801D9D68(v8, 0x29u, (__int64)&unk_180638AE0, v9);
  }
  return v5;
}
