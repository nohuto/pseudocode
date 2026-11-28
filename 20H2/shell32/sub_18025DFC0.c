/*
 * XREFs of sub_18025DFC0 @ 0x18025DFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D04C @ 0x18001D04C (sub_18001D04C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     wcscmp @ 0x18012D8B3 (wcscmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802629B0 @ 0x1802629B0 (sub_1802629B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025DFC0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  int v8; // ebx
  PROPVARIANT String1; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 1;
  v8 = 0;
  if ( a2 )
  {
    v8 = sub_1802629B0(a1 - 16);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v8 = sub_18001D04C(a2, 0LL, (__int64)&stru_1805F4700, &v11);
      if ( v8 >= 0 )
      {
        memset(&String1, 0, sizeof(String1));
        v8 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v11 + 104LL))(
               v11,
               &unk_18064F7A0,
               &String1);
        if ( v8 >= 0 && String1.vt == 8 && !wcscmp(String1.bstrVal, L"Multimedia.DMS") )
          v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 72) + 56LL))(
                 *(_QWORD *)(a1 + 72),
                 a2,
                 a3,
                 a4);
        PropVariantClear(&String1);
      }
      sub_1800E2310(&v11);
    }
  }
  return (unsigned int)v8;
}
