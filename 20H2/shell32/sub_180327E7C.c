/*
 * XREFs of sub_180327E7C @ 0x180327E7C
 * Callers:
 *     sub_1803266F0 @ 0x1803266F0 (sub_1803266F0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180326910 @ 0x180326910 (sub_180326910.c)
 *     sub_180326A44 @ 0x180326A44 (sub_180326A44.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180327E7C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // rbx
  void *v10; // rcx
  int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF

  v15 = 0LL;
  pv = 0LL;
  sub_18001DEC0((__int64 *)&v15);
  v8 = sub_180326910(a1 + 8, a3, &v15, (LPWSTR *)&pv);
  if ( v8 >= 0 )
  {
    v13 = 0LL;
    sub_18001D3AC(&v13);
    v8 = sub_180326A44(a2, a3, &v13);
    if ( v8 >= 0 )
    {
      v9 = v13;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, LPVOID, _QWORD))(*(_QWORD *)v13 + 128LL))(
             v13,
             *(_QWORD *)(a1 + 32),
             v15,
             pv,
             0LL);
      if ( v8 >= 0 )
      {
        v12 = -1;
        if ( a4 )
          (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 24LL))(v9, a4, &v12);
        v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
        if ( v12 != -1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
      }
    }
    sub_18001D3AC(&v13);
  }
  v10 = pv;
  pv = 0LL;
  CoTaskMemFree(v10);
  sub_18001DEC0((__int64 *)&v15);
  return (unsigned int)v8;
}
