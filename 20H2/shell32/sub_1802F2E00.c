/*
 * XREFs of sub_1802F2E00 @ 0x1802F2E00
 * Callers:
 *     sub_1802F2F10 @ 0x1802F2F10 (sub_1802F2F10.c)
 * Callees:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F2E00(__int64 a1, const IID *a2, void **a3)
{
  __int64 v5; // rax
  int v7; // ebx
  __int64 v8; // rcx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+38h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-30h]

  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - 0x4E1710667AF7F355LL;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == 0x4E1710667AF7F355LL )
    v5 = *(_QWORD *)a2->Data4 + 0x2D63F6D001E60D4FLL;
  if ( !v5 )
  {
    v8 = *(_QWORD *)(a1 + 88);
    v12 = 0;
    v11 = *(_OWORD *)&xmmword_1805F61D8;
    if ( v8 )
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 24LL))(v8, &v11);
    memset(&pvar, 0, sizeof(pvar));
    if ( *(_DWORD *)(a1 + 356) )
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)a1 + 240LL))(
             a1,
             *(unsigned int *)(a1 + 352),
             &pvar);
    else
      v7 = 0;
    if ( v7 >= 0 )
    {
      v7 = sub_18002BF70(&pvar, (__int64)&v11, a2, a3);
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)v7;
}
