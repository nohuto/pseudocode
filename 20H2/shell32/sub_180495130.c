/*
 * XREFs of sub_180495130 @ 0x180495130
 * Callers:
 *     sub_1804953E8 @ 0x1804953E8 (sub_1804953E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804904FC @ 0x1804904FC (sub_1804904FC.c)
 *     sub_180493AEC @ 0x180493AEC (sub_180493AEC.c)
 */

__int64 __fastcall sub_180495130(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 QuadPart; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rcx
  PROPVARIANT pvar; // [rsp+30h] [rbp-58h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  QuadPart = 0LL;
  v9 = sub_180493AEC(a1, a2, &pvar);
  if ( !v9 )
  {
    QuadPart = pvar.hVal.QuadPart;
LABEL_6:
    v11 = a2[1];
    if ( !v11 || *(_DWORD *)(v11 + 8) == 6 && *(_BYTE *)(v11 + 56) )
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 8) + 216LL))(
             *(_QWORD *)(a1 + 8),
             a4,
             a3,
             QuadPart);
    goto LABEL_10;
  }
  v10 = a2[2];
  if ( v10 )
    QuadPart = sub_1804904FC(v10, a4);
  if ( v9 >= 0 )
    goto LABEL_6;
LABEL_10:
  PropVariantClear(&pvar);
  return (unsigned int)v9;
}
