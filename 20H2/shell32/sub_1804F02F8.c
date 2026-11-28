/*
 * XREFs of sub_1804F02F8 @ 0x1804F02F8
 * Callers:
 *     sub_1804EEF10 @ 0x1804EEF10 (sub_1804EEF10.c)
 *     sub_1804EEFE0 @ 0x1804EEFE0 (sub_1804EEFE0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804F02F8(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  void *v5; // rbx
  void *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[4]; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[528]; // [rsp+60h] [rbp-A0h] BYREF

  v12[0] = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_1805F6618,
         &qword_1805F3A80,
         v12);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, _BYTE *))(*(_QWORD *)v12[0] + 24LL))(
           v12[0],
           2LL,
           v13,
           260LL,
           &v11,
           v10);
    if ( v3 >= 0 )
    {
      if ( (v10[0] & 8) != 0 )
      {
        v3 = -2147467263;
      }
      else
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v3 = sub_1800A6EE0(v4, 1u, 0x118uLL, &pv);
        if ( v3 < 0 )
        {
          v5 = pv;
        }
        else
        {
          LODWORD(v8) = v11;
          v5 = pv;
          v3 = sub_180056860((char *)pv, 280LL, (const char *)L"%s,%d", v13, v8);
          if ( v3 >= 0 )
          {
            v6 = v5;
            v5 = 0LL;
            *a2 = v6;
          }
        }
        CoTaskMemFree(v5);
      }
    }
  }
  sub_1800E2310(v12);
  return (unsigned int)v3;
}
