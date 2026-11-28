/*
 * XREFs of sub_18051F968 @ 0x18051F968
 * Callers:
 *     sub_18051FABC @ 0x18051FABC (sub_18051FABC.c)
 * Callees:
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18022B7AC @ 0x18022B7AC (sub_18022B7AC.c)
 *     sub_18051F9E8 @ 0x18051F9E8 (sub_18051F9E8.c)
 */

__int64 __fastcall sub_18051F968(__int64 a1, int a2, _QWORD *a3)
{
  LPVOID v6; // rax
  __int64 v7; // rdx
  _DWORD *v8; // rbx
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = sub_1801119B0(0x40uLL);
  if ( v6 )
    v8 = (_DWORD *)sub_18022B7AC((__int64)v6, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = sub_18051F9E8(a1, v7, v8, a3);
    sub_1800C9850(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
