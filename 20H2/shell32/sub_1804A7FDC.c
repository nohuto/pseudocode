/*
 * XREFs of sub_1804A7FDC @ 0x1804A7FDC
 * Callers:
 *     sub_1804A5F90 @ 0x1804A5F90 (sub_1804A5F90.c)
 *     sub_1804A80F8 @ 0x1804A80F8 (sub_1804A80F8.c)
 *     sub_1804A8354 @ 0x1804A8354 (sub_1804A8354.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A7FDC(__int64 a1, __int64 a2)
{
  int v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 4;
  return (*(unsigned int (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64, int *))(*(_QWORD *)(a1 + 8) + 88LL))(
           a1 + 8,
           0LL,
           L"EditFlags",
           a2,
           &v3) == 0
       ? 0x80004005
       : 0;
}
