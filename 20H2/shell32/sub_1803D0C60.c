/*
 * XREFs of sub_1803D0C60 @ 0x1803D0C60
 * Callers:
 *     sub_1803D0F74 @ 0x1803D0F74 (sub_1803D0F74.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800E77DC @ 0x1800E77DC (sub_1800E77DC.c)
 *     sub_180101C30 @ 0x180101C30 (sub_180101C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D1364 @ 0x1803D1364 (sub_1803D1364.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803D0C60(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-38h] BYREF
  __int128 v11; // [rsp+50h] [rbp-30h] BYREF
  __int128 v12; // [rsp+60h] [rbp-20h] BYREF

  punk = 0LL;
  v5 = sub_1803D1364(a1, a2, a3, &punk);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(punk, &ppidl);
    if ( v5 >= 0 )
    {
      v5 = sub_1800E77DC(ppidl, &v12);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v11 = v12;
        v5 = sub_180071130(&v11, (__int64)&stru_1805F61A8, &v9);
        if ( v5 >= 0 )
        {
          *(_QWORD *)&v11 = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 40LL))(v9, &v11);
          if ( v5 >= 0 )
          {
            v8 = 0LL;
            v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   a2,
                   &stru_1805FF518,
                   &v8);
            if ( v5 >= 0 )
              v5 = sub_180101C30(a1, v8);
            sub_1800E2310(&v8);
          }
          sub_1800E2310((__int64 *)&v11);
        }
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      CoTaskMemFree(ppidl);
    }
  }
  sub_1800E2310((__int64 *)&punk);
  return (unsigned int)v5;
}
