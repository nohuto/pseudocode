/*
 * XREFs of sub_1800AE27C @ 0x1800AE27C
 * Callers:
 *     sub_1800AE190 @ 0x1800AE190 (sub_1800AE190.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_18010ED94 @ 0x18010ED94 (sub_18010ED94.c)
 *     sub_18010F200 @ 0x18010F200 (sub_18010F200.c)
 *     sub_18026D3A0 @ 0x18026D3A0 (sub_18026D3A0.c)
 */

_DWORD *__fastcall sub_1800AE27C(int **a1, __int64 a2, int a3)
{
  int v3; // ebx
  int v7; // esi
  _DWORD *result; // rax
  int *v9; // rcx
  int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v3 = 0;
  if ( *a1 )
    v7 = **a1;
  else
    v7 = 0;
  result = (_DWORD *)Global_WindowsStorage_MaxIcons();
  if ( v7 >= *result )
  {
    v12 = (unsigned int)(*(_DWORD *)Global_WindowsStorage_MaxIcons() / 2);
    sub_18026D3A0(a1, v12);
    v11 = (unsigned int)v12;
  }
  else
  {
    if ( !a3 )
      return result;
    v9 = *a1;
    if ( *a1 )
      v3 = *v9;
    v10 = sub_1800A0920((__int64)v9, 0);
    sub_18010ED94((unsigned int)&v13, v10, v3, 0x7FFF, (__int64)&v13);
    v11 = v13;
  }
  return (_DWORD *)sub_18010F200(a1, a2, v11);
}
