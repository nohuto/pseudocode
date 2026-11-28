/*
 * XREFs of sub_180331938 @ 0x180331938
 * Callers:
 *     sub_180332D84 @ 0x180332D84 (sub_180332D84.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180331938(unsigned int a1, __int64 *a2, __int64 a3, unsigned int *a4)
{
  int v8; // esi
  __int64 v9; // rax
  int v10; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-60h] BYREF

  v8 = 0;
  do
  {
    if ( v8 )
      break;
    v9 = *a2;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, PROPVARIANT *))(v9 + 88))(a2, a1, &pvar) < 0 )
      break;
    v10 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _BYTE *))(*(_QWORD *)a3 + 56LL))(a3, &pvar, v11);
    LOBYTE(v8) = v10 == 0;
    ++a1;
    PropVariantClear(&pvar);
  }
  while ( v10 >= 0 );
  *a4 = a1;
}
