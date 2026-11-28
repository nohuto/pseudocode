/*
 * XREFs of sub_1801EC354 @ 0x1801EC354
 * Callers:
 *     sub_1801EC420 @ 0x1801EC420 (sub_1801EC420.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F0610 @ 0x1801F0610 (sub_1801F0610.c)
 *     sub_1802015A0 @ 0x1802015A0 (sub_1802015A0.c)
 */

__int64 __fastcall sub_1801EC354(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rax
  _QWORD v11[2]; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v11[1] = 0LL;
  v11[0] = a2;
  v6 = -2147467259;
  v7 = sub_1801F0610(a1 + 8, v11);
  v8 = v7;
  if ( v7 != -1 )
  {
    v9 = sub_1800A0920(*(_QWORD *)(a1 + 8), v7);
    if ( v9 )
    {
      *a3 = *(_QWORD *)(v9 + 8);
      sub_1802015A0(v9, 0LL);
      sub_1800AA5A0(*(int **)(a1 + 8), v8);
      v6 = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  return v6;
}
