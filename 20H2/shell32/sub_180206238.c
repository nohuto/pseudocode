/*
 * XREFs of sub_180206238 @ 0x180206238
 * Callers:
 *     sub_180205020 @ 0x180205020 (sub_180205020.c)
 *     sub_18020948C @ 0x18020948C (sub_18020948C.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EB3E4 @ 0x1801EB3E4 (sub_1801EB3E4.c)
 *     sub_1802047B4 @ 0x1802047B4 (sub_1802047B4.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_180207580 @ 0x180207580 (sub_180207580.c)
 */

__int64 __fastcall sub_180206238(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  LPVOID v8; // rbx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]

  v4 = sub_1801EB3E4(a2, a2, &v11);
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    if ( !(_DWORD)v11 || (unsigned int)sub_180204F88(a2) || (*(_BYTE *)(a1 + 88) & 2) != 0 )
    {
      v12 = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
    else
    {
      v4 = sub_1802047B4(v6, v5, (LPBC *)&pv);
      if ( v4 < 0 )
        return (unsigned int)v4;
      v8 = pv;
      v4 = sub_18002347C(a2, (__int64)pv, v7, (__int64)&stru_1805F46A0, &v12);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 120) + 24LL))(*(_QWORD *)(a1 + 120), v12);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 56) + 136LL))(
               *(_QWORD *)(a1 + 56),
               &stru_1805FDD10,
               &v11);
        if ( v4 >= 0 )
        {
          if ( (int)sub_180207580(a1, v11, v12, &pv) >= 0 )
          {
            v14 = 0LL;
            v13 = 0LL;
            v4 = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, __int128 *))(*(_QWORD *)v11 + 152LL))(
                   v11,
                   pv,
                   &unk_180602918,
                   &v13);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v4;
}
