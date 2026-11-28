/*
 * XREFs of sub_180396824 @ 0x180396824
 * Callers:
 *     sub_180391D20 @ 0x180391D20 (sub_180391D20.c)
 *     sub_1803931F0 @ 0x1803931F0 (sub_1803931F0.c)
 *     sub_180394A10 @ 0x180394A10 (sub_180394A10.c)
 *     sub_180394D70 @ 0x180394D70 (sub_180394D70.c)
 *     sub_180398D68 @ 0x180398D68 (sub_180398D68.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 *     sub_180392600 @ 0x180392600 (sub_180392600.c)
 *     sub_1803966C8 @ 0x1803966C8 (sub_1803966C8.c)
 *     sub_18039A094 @ 0x18039A094 (sub_18039A094.c)
 */

__int64 __fastcall sub_180396824(__int64 a1, __int64 *a2, char a3, _QWORD *a4, IUnknown **ppunk)
{
  int v9; // ebx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  IUnknown *punk; // [rsp+30h] [rbp-258h] BYREF
  WCHAR v14[264]; // [rsp+40h] [rbp-248h] BYREF

  *a4 = 0LL;
  if ( ppunk )
    *ppunk = 0LL;
  v9 = sub_18039256C((__int64)a2, *(_WORD **)(a1 + 1104), (char *)v14);
  if ( v9 < 0 )
  {
    v10 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
      return (unsigned int)v9;
    v11 = 124LL;
LABEL_20:
    sub_18039A094(v10[12], v11, &unk_180638AE0, a2, v9);
    return (unsigned int)v9;
  }
  v9 = sub_1803966C8(a1, a2, v14, 0, &punk);
  if ( v9 < 0 )
  {
    v10 = off_1806D3008;
    if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
      return (unsigned int)v9;
    v11 = 123LL;
    goto LABEL_20;
  }
  v9 = sub_180392600((LPCWCH)(a1 + 1072), v14, (__int64)punk, (__int64)&stru_180605F50, a4);
  if ( v9 >= 0 )
  {
    if ( ppunk )
      IUnknown_Set(ppunk, punk);
  }
  else
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 12), 0x7Au, (__int64)&unk_180638AE0, v14);
    if ( a3 )
      v9 = 1;
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)v9;
}
