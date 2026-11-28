/*
 * XREFs of ?Go@CComCatCacheTask@@QEAAJXZ @ 0x18022D350
 * Callers:
 *     SHWriteClassesOfCategories @ 0x18022E140 (SHWriteClassesOfCategories.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CComCatCacheTask::Go(CComCatCacheTask *this)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  v2 = CoCreateInstance(
         &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
         0LL,
         1u,
         &GUID_3e24a11c_15b2_4f71_b81e_008f77998e9f,
         &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, CComCatCacheTask *, void *, _QWORD, int, int))(*(_QWORD *)ppv + 56LL))(
           ppv,
           this,
           &unk_1805876A8,
           0LL,
           0x10000000,
           6);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v2;
}
