/*
 * XREFs of sub_180456D44 @ 0x180456D44
 * Callers:
 *     sub_180456C00 @ 0x180456C00 (sub_180456C00.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AD7D0 @ 0x1802AD7D0 (sub_1802AD7D0.c)
 *     sub_1802AD9B0 @ 0x1802AD9B0 (sub_1802AD9B0.c)
 *     sub_18045684C @ 0x18045684C (sub_18045684C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180456D44(LPVOID *a1, const GUID *a2, _BYTE *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // rax
  LPVOID v11; // rdi
  __int64 (__fastcall *v12)(LPVOID, CLSID *, _QWORD ***); // rbx
  int v13; // eax
  int v14; // edx
  _QWORD **v15; // [rsp+20h] [rbp-38h] BYREF
  CLSID v16; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 1;
  v6 = sub_1802AD7D0(a1);
  v8 = v6;
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 92, (int)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h", v6);
    return v8;
  }
  sub_18045684C(v7, &v16, a2);
  v10 = *(_QWORD *)&v16.Data1;
  if ( !*(_QWORD *)&v16.Data1 )
    v10 = *(_QWORD *)v16.Data4;
  if ( v10 )
  {
    v15 = 0LL;
    v11 = *a1;
    v12 = *(__int64 (__fastcall **)(LPVOID, CLSID *, _QWORD ***))(*(_QWORD *)*a1 + 48LL);
    sub_18001D3AC((__int64 *)&v15);
    v13 = v12(v11, &v16, &v15);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 98;
LABEL_11:
      sub_18006CA9C((int)retaddr, v14, (int)"onecoreuap\\internal\\shell\\inc\\private\\KnownFolderFilter.h", v13);
      sub_18001D3AC((__int64 *)&v15);
      return v8;
    }
    v13 = sub_1802AD9B0(a1, v15, a3);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 99;
      goto LABEL_11;
    }
    sub_18001D3AC((__int64 *)&v15);
  }
  return 0LL;
}
