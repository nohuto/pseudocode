/*
 * XREFs of sub_18050CFB0 @ 0x18050CFB0
 * Callers:
 *     sub_18001A6F0 @ 0x18001A6F0 (sub_18001A6F0.c)
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050CFB0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  int v7; // ebx
  int v8; // eax
  void *v9; // rcx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv) >= 0
    || (v7 = sub_18002347C(a2, 0LL, v6, (__int64)&stru_1805F4700, &v12), v7 >= 0)
    && (v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(v12, 2147844096LL, &pv),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12),
        v7 >= 0) )
  {
    v8 = sub_180056860((char *)(a1 + 572), 260LL, (const char *)L"%s:%s", pv, a3);
    v9 = pv;
    v7 = v8;
    *(_DWORD *)(a1 + 1096) = 0;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
