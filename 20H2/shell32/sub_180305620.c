/*
 * XREFs of sub_180305620 @ 0x180305620
 * Callers:
 *     sub_1803055A0 @ 0x1803055A0 (sub_1803055A0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180021808 @ 0x180021808 (sub_180021808.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18046BE0C @ 0x18046BE0C (sub_18046BE0C.c)
 *     sub_18046C48C @ 0x18046C48C (sub_18046C48C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180305620(DirectUI::Element *a1)
{
  __int64 v2; // rcx
  int v3; // r12d
  struct DirectUI::Element *Root; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  HWND v8; // rax
  int v9; // eax
  _QWORD v11[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+68h] [rbp-18h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h] BYREF

  v11[0] = a1;
  v11[1] = off_1806D43B0;
  v2 = *((_QWORD *)a1 + 28);
  if ( v2 )
  {
    v14 = 0LL;
    v13 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v2 + 32LL))(v2, &v14, &v13);
    if ( v3 >= 0 )
    {
      Root = DirectUI::Element::GetRoot(a1);
      v5 = sub_180021808((__int64)Root);
      v6 = *((_QWORD *)a1 + 29);
      v7 = *((_QWORD *)a1 + 27);
      v8 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 360LL))(v5);
      v9 = sub_18046BE0C(v8, v7, v6, (__int64)&v12);
      ++*(_DWORD *)(*((_QWORD *)a1 + 29) + 12LL);
      if ( v9 == 2 )
      {
        sub_18046C48C(*((_QWORD *)a1 + 29));
        DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v11, 1, 0);
      }
    }
    sub_180005630(&v13);
    sub_180005630(&v14);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
