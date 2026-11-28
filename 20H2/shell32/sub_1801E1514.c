/*
 * XREFs of sub_1801E1514 @ 0x1801E1514
 * Callers:
 *     sub_1801DCCE0 @ 0x1801DCCE0 (sub_1801DCCE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     CoCreateFreeThreadedMarshaler @ 0x1801133EC (CoCreateFreeThreadedMarshaler.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BC22C @ 0x1801BC22C (sub_1801BC22C.c)
 */

__int64 *__fastcall sub_1801E1514(__int64 *a1)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  char v7; // si
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+40h] [rbp-10h] BYREF

  ppunkMarshal = 0LL;
  CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal);
  if ( ppunkMarshal )
  {
    lpVtbl = ppunkMarshal->lpVtbl;
    v12 = 0LL;
    ((void (__fastcall *)(LPUNKNOWN, __int64 *, __int64 *))lpVtbl->QueryInterface)(ppunkMarshal, &qword_180625F20, &v12);
    v3 = v12;
    v4 = &v12;
    v5 = v10;
    v6 = 0LL;
    v11 = 0LL;
    v7 = 3;
  }
  else
  {
    v6 = v11;
    v4 = &v9;
    v5 = 0LL;
    v10 = 0LL;
    v3 = 0LL;
    v7 = 12;
  }
  *v4 = 0LL;
  *a1 = v3;
  if ( (v7 & 8) != 0 )
  {
    v7 &= ~8u;
    if ( v9 )
      sub_1801BC22C(&v9);
  }
  if ( (v7 & 4) != 0 )
  {
    v7 &= ~4u;
    if ( v5 )
      sub_1801BC22C(&v10);
  }
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( v12 )
      sub_1801BC22C(&v12);
  }
  if ( (v7 & 1) != 0 && v6 )
    sub_1801BC22C(&v11);
  if ( ppunkMarshal )
    sub_1801BC22C((__int64 *)&ppunkMarshal);
  return a1;
}
