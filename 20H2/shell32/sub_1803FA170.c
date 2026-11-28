/*
 * XREFs of sub_1803FA170 @ 0x1803FA170
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18002F914 @ 0x18002F914 (sub_18002F914.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F9D0C @ 0x1803F9D0C (sub_1803F9D0C.c)
 *     sub_1803FA3BC @ 0x1803FA3BC (sub_1803FA3BC.c)
 *     sub_180574854 @ 0x180574854 (sub_180574854.c)
 *     sub_1805748D4 @ 0x1805748D4 (sub_1805748D4.c)
 *     sub_180574984 @ 0x180574984 (sub_180574984.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803FA170(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  void (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rbx
  int v6; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR *v10; // [rsp+50h] [rbp-B0h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v12[6]; // [rsp+F0h] [rbp-10h] BYREF

  v8[0] = 0LL;
  sub_18001DEC0(v8);
  v3 = sub_1803FA3BC(v2, v8);
  if ( v3 >= 0 )
  {
    sub_180574854(v9);
    v4 = *(void (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40);
    sub_180071A98(v12);
    if ( v4 )
      (**v4)(v4, &iid, v12);
    SHUnicodeToAnsi(*(PCWSTR *)(a1 + 136), pszDst, 64);
    v10 = pszDst;
    v6 = sub_18002F914();
    v7 = *(_QWORD *)(a1 + 136);
    sub_1803F9D0C(&v7, &v6);
    v3 = sub_180574984(v9);
    sub_1805748D4(v9);
  }
  sub_18001DEC0(v8);
  return (unsigned int)v3;
}
