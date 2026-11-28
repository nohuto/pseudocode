/*
 * XREFs of sub_180328100 @ 0x180328100
 * Callers:
 *     sub_180326200 @ 0x180326200 (sub_180326200.c)
 *     sub_180327FF4 @ 0x180327FF4 (sub_180327FF4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180325E54 @ 0x180325E54 (sub_180325E54.c)
 *     sub_1803281EC @ 0x1803281EC (sub_1803281EC.c)
 *     sub_1803283C0 @ 0x1803283C0 (sub_1803283C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180328100(__int64 a1, DWORD a2, IStream **a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  LPBC v11; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  v8 = sub_1803283C0(a1);
  if ( v8 >= 0 )
  {
    if ( *(_BYTE *)(a1 + 98) )
    {
      v11 = 0LL;
      sub_18001DEC0((__int64 *)&v11);
      v8 = sub_180325E54(v9, a2, &v11);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(_QWORD, LPBC, void *, const IID *, IStream **))(**(_QWORD **)(a1 + 32) + 24LL))(
               *(_QWORD *)(a1 + 32),
               v11,
               &unk_1805F6038,
               &stru_1805F6110,
               a3);
      sub_18001DEC0((__int64 *)&v11);
    }
    else
    {
      v8 = SHCreateStreamOnFileW((LPCWSTR)(a1 + 100), a2, a3);
    }
    if ( v8 >= 0 )
      sub_1803281EC(*a3, a4);
  }
  return (unsigned int)v8;
}
