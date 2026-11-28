/*
 * XREFs of sub_180279DEC @ 0x180279DEC
 * Callers:
 *     sub_180073838 @ 0x180073838 (sub_180073838.c)
 * Callees:
 *     sub_1800626CC @ 0x1800626CC (sub_1800626CC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020BFA0 @ 0x18020BFA0 (sub_18020BFA0.c)
 */

__int64 __fastcall sub_180279DEC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), _DWORD *a2)
{
  int v3; // ebx
  int v4; // eax
  void *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  int (__fastcall ***v8)(_QWORD, const IID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v3 = sub_1800626CC(a1, (__int64)&stru_1805F47A8, &v8, &pv);
  if ( v3 >= 0 )
  {
    v4 = sub_18020BFA0(v8, (__int64)pv);
    v5 = pv;
    *a2 = v4;
    CoTaskMemFree(v5);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v8)[2])(v8);
  }
  return (unsigned int)v3;
}
