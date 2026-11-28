/*
 * XREFs of sub_180409DA4 @ 0x180409DA4
 * Callers:
 *     sub_18001B8E0 @ 0x18001B8E0 (sub_18001B8E0.c)
 *     sub_18040A918 @ 0x18040A918 (sub_18040A918.c)
 * Callees:
 *     sub_1800C5088 @ 0x1800C5088 (sub_1800C5088.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180409274 @ 0x180409274 (sub_180409274.c)
 *     sub_18040A2A0 @ 0x18040A2A0 (sub_18040A2A0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180409DA4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-20h]
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF

  v3 = a2;
  v9 = a2;
  v8 = a3;
  v5 = 1;
  if ( (int)a3 > 0 && SHIDWORD(a3) > 0 )
  {
    if ( a2 )
      goto LABEL_6;
    v5 = sub_18040A2A0(a1, &v9);
    if ( v5 >= 0 )
    {
      v3 = v9;
LABEL_6:
      v9 = 0LL;
      v5 = sub_1800C5088(
             *(IUnknown **)(a1 + 216),
             &CLSID_IFrameManager,
             (__int64)&qword_1805FE128,
             (__int64)&stru_1805FE138,
             &v9);
      if ( v5 < 0 )
      {
LABEL_13:
        sub_1800E2310(&v9);
        return (unsigned int)v5;
      }
      v6 = *(_DWORD *)(a1 + 292);
      if ( v6 == -1 )
      {
        v6 = *(_DWORD *)(a1 + 288);
        if ( v6 == -1 )
          goto LABEL_10;
        if ( *(_DWORD *)(a1 + 276) )
        {
          HIDWORD(v8) = *(_DWORD *)(a1 + 288);
          goto LABEL_10;
        }
      }
      else
      {
        HIDWORD(v8) = *(_DWORD *)(a1 + 292);
      }
      LODWORD(v8) = v6;
LABEL_10:
      v10 = 0LL;
      v5 = sub_180409274(v3, v8, &v10);
      if ( !v5 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(
               v9,
               v10,
               a1 + 336,
               1LL);
      sub_1800E2310(&v10);
      goto LABEL_13;
    }
  }
  return (unsigned int)v5;
}
