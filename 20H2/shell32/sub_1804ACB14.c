/*
 * XREFs of sub_1804ACB14 @ 0x1804ACB14
 * Callers:
 *     sub_1804ADC34 @ 0x1804ADC34 (sub_1804ADC34.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006EAAC @ 0x18006EAAC (sub_18006EAAC.c)
 *     sub_18006EB3C @ 0x18006EB3C (sub_18006EB3C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045E0EC @ 0x18045E0EC (sub_18045E0EC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804ACB14(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  sub_18006EB3C(&ppbc);
  v3 = sub_18006EAAC((__int64 *)&ppbc, 32);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = sub_18045E0EC(&ppbc, (__int64)L"StreamAllowDeletes");
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPBC, void *, _QWORD *))ppbc->lpVtbl->QueryInterface)(ppbc, &unk_1805F4758, a2);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 736;
    }
    else
    {
      v5 = 735;
    }
  }
  else
  {
    v5 = 734;
  }
  sub_18006CA9C((int)retaddr, v5, (int)"shell\\shell32\\richpreviewthread.cpp", v3);
LABEL_9:
  sub_18001DEC0((__int64 *)&ppbc);
  return v4;
}
