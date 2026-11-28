/*
 * XREFs of sub_1802F2F80 @ 0x1802F2F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF70 @ 0x18002BF70 (sub_18002BF70.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F2F80(LARGE_INTEGER *a1, const IID *a2, void **a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  LARGE_INTEGER v8; // rcx
  LARGE_INTEGER v9; // rax
  PROPVARIANT pvarSrc; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-30h]

  *a3 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&a2->Data1 - 0x4E1710667AF7F355LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4E1710667AF7F355LL )
    v7 = *(_QWORD *)a2->Data4 + 0x2D63F6D001E60D4FLL;
  if ( !v7 )
  {
    v8 = a1[11];
    v13 = 0;
    v12 = *(_OWORD *)&xmmword_1805F61D8;
    if ( v8.QuadPart )
      (*(void (__fastcall **)(LARGE_INTEGER, __int128 *))(*(_QWORD *)v8.QuadPart + 24LL))(v8, &v12);
    v9 = a1[43];
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    if ( v9.QuadPart )
      pvarSrc.vt = 31;
    pvarSrc.hVal = v9;
    return (unsigned int)sub_18002BF70(&pvarSrc, (__int64)&v12, a2, a3);
  }
  return v6;
}
