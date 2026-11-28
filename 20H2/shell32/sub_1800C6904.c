/*
 * XREFs of sub_1800C6904 @ 0x1800C6904
 * Callers:
 *     sub_180072E60 @ 0x180072E60 (sub_180072E60.c)
 *     sub_1801F5294 @ 0x1801F5294 (sub_1801F5294.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C6904(__int64 a1, ULONG *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-38h] BYREF
  ULONG pulRet; // [rsp+34h] [rbp-34h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  *a2 = 0;
  v4 = *(_QWORD *)(a1 + 1232);
  if ( v4
    && (*(int (__fastcall **)(__int64, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)v4 + 72LL))(
         v4,
         1LL,
         &unk_1806025E8,
         &pvar,
         &v6) >= 0 )
  {
    if ( v6 && PropVariantToUInt32(&pvar, &pulRet) >= 0 )
    {
      v2 = 1;
      *a2 = pulRet;
    }
    PropVariantClear(&pvar);
  }
  return v2;
}
