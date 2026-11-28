/*
 * XREFs of sub_180544DFC @ 0x180544DFC
 * Callers:
 *     sub_1805446D8 @ 0x1805446D8 (sub_1805446D8.c)
 *     sub_18054505C @ 0x18054505C (sub_18054505C.c)
 *     sub_180545770 @ 0x180545770 (sub_180545770.c)
 *     sub_180545930 @ 0x180545930 (sub_180545930.c)
 *     sub_180545D90 @ 0x180545D90 (sub_180545D90.c)
 *     sub_1805463A0 @ 0x1805463A0 (sub_1805463A0.c)
 *     sub_180546610 @ 0x180546610 (sub_180546610.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180544DFC(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  int v8; // ebp
  __int64 v10; // rax

  v4 = 0;
  if ( a3 )
    *a3 = 0LL;
  *a4 = -1;
  v8 = 0;
  if ( *(_WORD *)a2 != 3 )
    return 2147500037LL;
  if ( *(int *)(a2 + 8) >= 0 )
  {
    if ( !a3 )
    {
      v8 = SendMessageW(*(HWND *)(*(_QWORD *)(a1 + 80) + 16LL), 0x418u, 0LL, 0LL);
      goto LABEL_12;
    }
    v10 = *(_QWORD *)(a1 + 72);
LABEL_10:
    *a3 = v10;
LABEL_12:
    if ( a3 && *a3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    goto LABEL_15;
  }
  if ( a3 )
  {
    v10 = *(_QWORD *)(a1 + 80);
    goto LABEL_10;
  }
LABEL_15:
  *a4 = v8 + (*(_DWORD *)(a2 + 8) & 0x7FFFFFFF) - 1;
  if ( a3 )
  {
    if ( !*a3 )
      return (unsigned int)-2147467259;
  }
  return v4;
}
