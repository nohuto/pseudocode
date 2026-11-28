/*
 * XREFs of sub_180226310 @ 0x180226310
 * Callers:
 *     sub_180015080 @ 0x180015080 (sub_180015080.c)
 *     sub_180225720 @ 0x180225720 (sub_180225720.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180226310(__int64 a1, _QWORD *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_180629798, 0LL, 0x404u, &stru_180629788, &ppv);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, void *, void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &unk_1806297A8,
           &unk_1806262C0,
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 35;
  }
  else
  {
    v5 = 34;
  }
  sub_18006CA9C(
    (int)retaddr,
    v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
    v3);
LABEL_7:
  sub_18001D3AC((__int64 *)&ppv);
  return v4;
}
