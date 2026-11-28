/*
 * XREFs of sub_1800801B8 @ 0x1800801B8
 * Callers:
 *     sub_180080118 @ 0x180080118 (sub_180080118.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800801B8(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // edx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v9 = 0LL;
  v4 = **a1;
  sub_18001D3AC(&v9);
  v5 = v4(a1, &unk_1805F6C48, &v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 51;
LABEL_7:
    sub_18006CA9C((int)retaddr, v8, (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", v5);
    goto LABEL_4;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 48LL))(v9, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 52;
    goto LABEL_7;
  }
  v6 = 0;
LABEL_4:
  sub_18001D3AC(&v9);
  return v6;
}
