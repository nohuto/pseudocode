/*
 * XREFs of sub_18031E6DC @ 0x18031E6DC
 * Callers:
 *     sub_18031E36C @ 0x18031E36C (sub_18031E36C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18031E6DC(__int64 a1, __int64 *a2, _QWORD *a3)
{
  void *v6; // rcx
  HRESULT v7; // ebx
  __int64 v8; // rax
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = 0LL;
  ppv = 0LL;
  if ( *(_BYTE *)(a1 + 136) )
  {
    v7 = SHGetKnownFolderItem_0((const KNOWNFOLDERID *const)(a1 + 120), KF_FLAG_DONT_VERIFY, 0LL, &stru_1805F46A0, &ppv);
    v6 = ppv;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
           v6,
           0LL,
           &unk_1805F4668,
           &stru_1805F47A8,
           &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, _QWORD *))(*(_QWORD *)v10 + 64LL))(
             v10,
             0LL,
             &stru_1805F62C0,
             a3);
      if ( v7 >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a2 = v8;
      }
    }
    sub_1800E2310(&v10);
  }
  sub_180005630((__int64 *)&ppv);
  return (unsigned int)v7;
}
