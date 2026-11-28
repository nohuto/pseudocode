/*
 * XREFs of sub_1801C6658 @ 0x1801C6658
 * Callers:
 *     sub_18047FA44 @ 0x18047FA44 (sub_18047FA44.c)
 * Callees:
 *     sub_180012124 @ 0x180012124 (sub_180012124.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801C6658(const WCHAR *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  void *v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( (int)sub_180012124(a1, 0, &stru_1805F46A0, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           0LL,
           &unk_1805F94A0,
           &stru_1805F66B8,
           &v3) >= 0 )
    {
      LOBYTE(v1) = (*(int (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)v3 + 48LL))(
                     v3,
                     17760256LL,
                     L"NoOpenWith") >= 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
