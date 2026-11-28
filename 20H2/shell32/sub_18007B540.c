/*
 * XREFs of sub_18007B540 @ 0x18007B540
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B698 @ 0x18007B698 (sub_18007B698.c)
 *     sub_18007BEDC @ 0x18007BEDC (sub_18007BEDC.c)
 *     sub_18007C0B8 @ 0x18007C0B8 (sub_18007C0B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18007B540(__int64 a1, __int64 a2, int a3)
{
  __int16 v6; // ax
  __int64 v7; // rsi
  int v8; // ebx
  __int64 *v9; // rax
  int v10; // eax
  int v12; // edx
  __int16 v13; // [rsp+30h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-240h] BYREF
  char v15[512]; // [rsp+40h] [rbp-238h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+0h]

  v6 = sub_18007C0B8(*(_QWORD *)(a1 + 48) + 16LL, *(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40));
  v7 = v6;
  if ( v6 == -1 )
    return 2147942487LL;
  v8 = sub_180056860(v15, 256LL, (const char *)L"        Icon: Lookup index: %d -> %s", (unsigned int)v6, L"%s");
  if ( v8 == -2147024774 )
    v8 = 0;
  if ( v8 < 0 )
  {
    v12 = 10;
  }
  else
  {
    v9 = (__int64 *)sub_18007BEDC(a1, &pv, v7);
    v8 = sub_18007B698(
           _mm_unpacklo_ps((__m128)*(unsigned int *)(a1 + 16), (__m128)*(unsigned int *)(a1 + 20)).m128_u32[0],
           a3,
           a2,
           (unsigned int)v15,
           *v9);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v8 < 0 )
    {
      v12 = 13;
    }
    else
    {
      v13 = v7;
      if ( a2
        && (v10 = (*(__int64 (__fastcall **)(__int64, __int16 *, __int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(
                    a2,
                    &v13,
                    2LL,
                    &pv),
            v8 = v10,
            v10 < 0) )
      {
        sub_18006CA9C(
          (int)retaddr,
          17,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          v10);
      }
      else
      {
        v8 = 0;
      }
      if ( v8 >= 0 )
        return 0LL;
      v12 = 15;
    }
  }
  sub_18006CA9C((int)retaddr, v12, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp", v8);
  return (unsigned int)v8;
}
