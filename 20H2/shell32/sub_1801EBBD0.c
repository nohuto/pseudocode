/*
 * XREFs of sub_1801EBBD0 @ 0x1801EBBD0
 * Callers:
 *     sub_1801EB3C4 @ 0x1801EB3C4 (sub_1801EB3C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2500 @ 0x1801E2500 (sub_1801E2500.c)
 *     sub_1801F00A8 @ 0x1801F00A8 (sub_1801F00A8.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_1801EBBD0(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-50h] BYREF
  GUID pguid; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v8[2]; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF

  v1 = 0;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 176LL))(a1, &stru_1805F69D8, &v6) >= 0
    && (int)sub_1801E2500(&v6, (__int64)L"MachineGUID", &propvar) >= 0 )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
    {
      v2 = *(_QWORD *)&pguid.Data1;
      if ( !*(_QWORD *)&pguid.Data1 )
        v2 = *(_QWORD *)pguid.Data4;
      if ( v2 && (int)sub_1801F00A8(v8) >= 0 )
      {
        v3 = *(_QWORD *)&pguid.Data1 - v8[0];
        if ( *(_QWORD *)&pguid.Data1 == v8[0] )
          v3 = *(_QWORD *)pguid.Data4 - v8[1];
        v1 = v3 != 0;
      }
    }
    PropVariantClear(&propvar);
  }
  v4 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
