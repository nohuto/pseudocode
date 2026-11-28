/*
 * XREFs of sub_1804A9100 @ 0x1804A9100
 * Callers:
 *     sub_1804A9010 @ 0x1804A9010 (sub_1804A9010.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804A90B4 @ 0x1804A90B4 (sub_1804A90B4.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1804A9100(__int64 a1)
{
  int v2; // ebx
  LPVOID v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  v2 = sub_1800626CC(
         *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 208),
         (__int64)&stru_1805F47A8,
         &v8,
         &pv);
  if ( v2 >= 0 )
  {
    v3 = pv;
    v4 = v8;
    v5 = sub_1804A90B4((DirectUI::Element *)a1);
    v2 = SHInvokeDefaultCommand(v5, v4, v3);
    CoTaskMemFree(pv);
  }
  ++*(_DWORD *)(*(_QWORD *)(a1 + 216) + 36LL);
  sub_1800E2310(&v8);
  return v2 >= 0;
}
