/*
 * XREFs of sub_18022FEC8 @ 0x18022FEC8
 * Callers:
 *     sub_180230060 @ 0x180230060 (sub_180230060.c)
 *     sub_1803EAB48 @ 0x1803EAB48 (sub_1803EAB48.c)
 *     sub_1803F3F00 @ 0x1803F3F00 (sub_1803F3F00.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008630C @ 0x18008630C (sub_18008630C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022F280 @ 0x18022F280 (sub_18022F280.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022FEC8(__int64 a1, bool *a2, __int64 *a3)
{
  HRESULT v7; // eax
  HRESULT v8; // esi
  unsigned int v9; // ebx
  int v10; // eax
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  *a2 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !sub_18008630C() )
    return 0LL;
  ppv = 0LL;
  sub_18001DEC0((__int64 *)&ppv);
  v7 = CoCreateInstance(&stru_180629DF0, 0LL, 1u, &stru_1805FEA30, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v14 = 0LL;
    v16 = 0;
    v10 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
            ppv,
            a1,
            &v14,
            0LL,
            &v16);
    v9 = v10;
    if ( v10 != -2147023728 && v10 != -2147024891 && v10 != -2147024637 )
    {
      if ( v10 < 0 )
      {
        v11 = 135;
LABEL_15:
        sub_18006CA9C((int)retaddr, v11, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v10);
        goto LABEL_19;
      }
      v10 = sub_18022F280(v14, a2);
      v9 = v10;
      if ( v10 < 0 )
      {
        v11 = 137;
        goto LABEL_15;
      }
      if ( a3 )
      {
        v12 = v14;
        v14 = 0LL;
        *a3 = v12;
      }
    }
    v9 = 0;
LABEL_19:
    v13 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    goto LABEL_21;
  }
  v9 = -2147221164;
  if ( v7 != -2147221164 )
  {
    sub_18006CA9C((int)retaddr, 120, (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h", v7);
    v9 = v8;
  }
LABEL_21:
  sub_18001DEC0((__int64 *)&ppv);
  return v9;
}
