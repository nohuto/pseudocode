/*
 * XREFs of sub_18040536C @ 0x18040536C
 * Callers:
 *     sub_180404510 @ 0x180404510 (sub_180404510.c)
 *     sub_1804045A0 @ 0x1804045A0 (sub_1804045A0.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_2 @ 0x180404760 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_2.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_1802EA3E0 @ 0x1802EA3E0 (sub_1802EA3E0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18040536C(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  LONG v5[4]; // [rsp+20h] [rbp-29h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-19h] BYREF
  int v7; // [rsp+40h] [rbp-9h]
  __int64 v8; // [rsp+50h] [rbp+7h] BYREF
  __int64 v9; // [rsp+58h] [rbp+Fh]
  __int64 v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]

  if ( *a2 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    sub_1800B14A0((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    fmtid = (GUID)xmmword_1805F68D0;
    v7 = 5;
    v3 = sub_1801E2538(a2, (__int128 *)&fmtid, &v11);
    if ( v3 >= 0 )
    {
      fmtid = (GUID)xmmword_180602A20;
      v7 = 14;
      if ( (int)sub_1802EA3E0(a2, (__int128 *)&fmtid, v5) < 0 || (unsigned int)(v5[0] - 1) > 1 )
      {
        LOWORD(v8) = 19;
        LODWORD(v9) = 1;
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(*(_QWORD *)*a2 + 48LL))(
               *a2,
               &xmmword_180602A20,
               &v8);
      }
      if ( v3 >= 0 )
      {
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        sub_1800B14A0((__int64)&v8);
        v9 = -1LL;
        v10 = -1LL;
        fmtid = rpkey.fmtid;
        v7 = 10;
        if ( (int)sub_1801E2538(a2, (__int128 *)&fmtid, &v8) < 0 )
        {
          sub_1800B14A0((__int64)&v8);
          v9 = -1LL;
          v10 = -1LL;
          fmtid = (GUID)xmmword_180602BE8;
          v7 = 11;
          if ( (int)sub_1801E2538(a2, (__int128 *)&fmtid, &v8) >= 0 )
          {
            LOWORD(fmtid.Data1) = 31;
            *(_QWORD *)fmtid.Data4 = v8;
            v3 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, GUID *))(*(_QWORD *)*a2 + 48LL))(
                   *a2,
                   &rpkey,
                   &fmtid);
          }
        }
        sub_1800B14A0((__int64)&v8);
      }
      fmtid = (GUID)xmmword_180602BB8;
      v7 = 14;
      if ( (int)sub_1802EA3E0(a2, (__int128 *)&fmtid, v5) < 0 )
      {
        LOWORD(v8) = 19;
        LODWORD(v9) = 0;
        v3 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(*(_QWORD *)*a2 + 48LL))(
               *a2,
               &xmmword_180602BB8,
               &v8);
      }
    }
    sub_1800B14A0((__int64)&v11);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
