/*
 * XREFs of ?_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z @ 0x1802F8818
 * Callers:
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x1802F9C48 (-_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _FindNextIndex(
        unsigned int a1,
        struct IMultipleValues *a2,
        struct IMultipleValues *a3,
        unsigned int *a4)
{
  int v8; // esi
  int v9; // ebx
  _BYTE v10[8]; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-60h] BYREF

  v8 = 0;
  do
  {
    if ( v8 )
      break;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(a2, a1, &pvar) < 0 )
      break;
    v9 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a3 + 56LL))(
           a3,
           &pvar,
           v10);
    LOBYTE(v8) = v9 == 0;
    ++a1;
    PropVariantClear(&pvar);
  }
  while ( v9 >= 0 );
  *a4 = a1;
}
