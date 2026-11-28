/*
 * XREFs of sub_18000D4C0 @ 0x18000D4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D5A8 @ 0x18000D5A8 (sub_18000D5A8.c)
 *     sub_18000D670 @ 0x18000D670 (sub_18000D670.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000D4C0(__int64 a1, __int64 (__fastcall ****a2)(_QWORD, void *, __int64 *))
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *(_DWORD *)(a1 + 56) = 1;
  v4 = sub_18000D670(a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_18006CA9C(retaddr, 59LL, "shell\\shell32\\banners\\bannercontainer.cpp", (unsigned int)v4);
    return v5;
  }
  v13 = 0LL;
  v6 = *a2;
  v7 = **v6;
  sub_18001D3AC(&v13);
  v8 = v7(v6, &unk_1805F7F90, &v13);
  v5 = v8;
  if ( v8 < 0 )
  {
    v11 = 63LL;
LABEL_12:
    sub_18006CA9C(retaddr, v11, "shell\\shell32\\banners\\bannercontainer.cpp", (unsigned int)v8);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 24LL))(v13, v12);
  v5 = v8;
  if ( v8 < 0 )
  {
    v11 = 65LL;
    goto LABEL_12;
  }
  v8 = sub_18000D5A8(a1 + 64, v9, a1 + 56, v12);
  v5 = v8;
  if ( v8 < 0 )
  {
    v11 = 66LL;
    goto LABEL_12;
  }
  v5 = 0;
LABEL_6:
  sub_18001D3AC(&v13);
  return v5;
}
