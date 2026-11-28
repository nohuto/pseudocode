/*
 * XREFs of sub_1804F2CE4 @ 0x1804F2CE4
 * Callers:
 *     sub_1804F2EDC @ 0x1804F2EDC (sub_1804F2EDC.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804F2CE4(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT propvar2; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-28h] BYREF

  v4 = 0;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 192LL))(a2, &stru_1805F69D8, &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a3 + 192LL))(a3, &stru_1805F69D8, &v6) < 0 )
    {
LABEL_12:
      sub_1800E2310(&v6);
      goto LABEL_13;
    }
    memset(&propvar1, 0, sizeof(propvar1));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(
           v7,
           L"OpenSearchQueryTemplate",
           &propvar1) < 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(
             v7,
             L"OpenSearchListTemplate",
             &propvar1) < 0 )
      {
LABEL_11:
        PropVariantClear(&propvar1);
        goto LABEL_12;
      }
      memset(&propvar2, 0, sizeof(propvar2));
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
             v6,
             L"OpenSearchListTemplate",
             &propvar2) >= 0 )
        LOBYTE(v4) = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) == 0;
    }
    else
    {
      memset(&propvar2, 0, sizeof(propvar2));
      if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(
             v6,
             L"OpenSearchQueryTemplate",
             &propvar2) >= 0 )
        LOBYTE(v4) = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) == 0;
    }
    PropVariantClear(&propvar2);
    goto LABEL_11;
  }
LABEL_13:
  sub_1800E2310(&v7);
  return v4;
}
