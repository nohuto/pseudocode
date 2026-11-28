/*
 * XREFs of sub_180461FD0 @ 0x180461FD0
 * Callers:
 *     sub_1802EC1CC @ 0x1802EC1CC (sub_1802EC1CC.c)
 * Callees:
 *     sub_180015B98 @ 0x180015B98 (sub_180015B98.c)
 *     sub_180015CC8 @ 0x180015CC8 (sub_180015CC8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180291EC8 @ 0x180291EC8 (sub_180291EC8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180461FD0(WCHAR *psz, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  int v12; // [rsp+44h] [rbp-24h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF

  v5 = sub_180015CC8(psz, 3, a3);
  if ( !v5 )
  {
    v13 = 0LL;
    if ( (int)sub_180291EC8(psz, v4, v6, &v13) < 0
      || (v12 = 4,
          (*(int (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v13 + 48LL))(
            v13,
            0LL,
            v5 + 6,
            L"ThumbnailCutoff",
            &v11,
            &v12) < 0)
      || v11 > 4
      || (v9 = Global_WindowsStorage_Untyped_rgshil(v8, v7), (v5 = *(_DWORD *)(v9 + 8LL * v11 + 48)) == 0) )
    {
      v5 = 20;
    }
    sub_180015B98(psz, 3, v5);
    sub_1800E2310(&v13);
  }
  return v5;
}
