/*
 * XREFs of sub_18028E280 @ 0x18028E280
 * Callers:
 *     sub_18028EAE4 @ 0x18028EAE4 (sub_18028EAE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028E280(__int64 a1, unsigned int a2, _QWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  int v11; // eax
  CLSID clsid; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  char v16[528]; // [rsp+60h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  clsid = (CLSID)xmmword_1805F6C18;
  v6 = AssocCreate(&clsid, &stru_1805F66C8, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            2048LL,
            a1,
            0LL,
            0LL);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v15 = 260;
      v11 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, 64LL, a2);
      v7 = v11;
      if ( v11 >= 0 )
      {
        sub_18004D410(&clsid, v16, 0xFFFFFFFFFFFFFFFFuLL);
        if ( *(_QWORD *)&clsid.Data1 )
        {
          *a3 = *(_QWORD *)&clsid.Data1;
          v7 = 0;
          goto LABEL_11;
        }
        v7 = -2147024882;
        v8 = -2147024882;
        v9 = 1694;
      }
      else
      {
        v8 = v11;
        v9 = 1691;
      }
    }
    else
    {
      v8 = v10;
      v9 = 1687;
    }
  }
  else
  {
    v8 = v6;
    v9 = 1686;
  }
  sub_18006CA9C(
    (int)retaddr,
    v9,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileassoc.cpp",
    v8);
LABEL_11:
  sub_18001D3AC((__int64 *)&ppv);
  return v7;
}
