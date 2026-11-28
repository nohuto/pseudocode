/*
 * XREFs of sub_1804C54C0 @ 0x1804C54C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_18039A164 @ 0x18039A164 (sub_18039A164.c)
 *     sub_18039A20C @ 0x18039A20C (sub_18039A20C.c)
 *     sub_18039A9F0 @ 0x18039A9F0 (sub_18039A9F0.c)
 *     sub_1804B87F0 @ 0x1804B87F0 (sub_1804B87F0.c)
 *     sub_1804C6A24 @ 0x1804C6A24 (sub_1804C6A24.c)
 *     sub_1804C85E0 @ 0x1804C85E0 (sub_1804C85E0.c)
 *     sub_1804C8C48 @ 0x1804C8C48 (sub_1804C8C48.c)
 *     sub_1804C947C @ 0x1804C947C (sub_1804C947C.c)
 *     sub_1804C9578 @ 0x1804C9578 (sub_1804C9578.c)
 *     sub_1804CAD18 @ 0x1804CAD18 (sub_1804CAD18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804C54C0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  __int64 v6; // r14
  UINT v7; // r15d
  int v8; // eax
  __int64 v9; // rcx
  IUnknown *v11[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[3536]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v14[528]; // [rsp+F80h] [rbp+E80h] BYREF

  v4 = -2147467259;
  memset(v11, 0, sizeof(v11));
  memset(v13, 0, 0xDC8uLL);
  v5 = a1 - 24;
  v6 = sub_1804C9578(a1 - 24, a2, v13, v11);
  if ( v6 )
  {
    sub_18039A164((__int64)v12, (__int64)"ShellNewContextFileCreate");
    v12[0] = off_1805CD440;
    sub_1804C6A24(v12);
    IUnknown_SetSite(v11[7], *(IUnknown **)(a1 - 8));
    sub_1804C947C(a1 - 24, v6, v11, v14);
    v7 = SetErrorMode(1u);
    v8 = sub_1804C85E0(v5, *(_QWORD *)(a2 + 8), (unsigned int)v14, (unsigned int)v11, v6);
    v4 = v8;
    if ( v8 < 0 && v8 != -2147023673 && v8 != -2144927744 && (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
      sub_1804CAD18(LODWORD(v11[0]), *(_QWORD *)(a2 + 8), v14, (unsigned int)v8, v11[0]);
    SetErrorMode(v7);
    IUnknown_SetSite(v11[7], 0LL);
    sub_1804C8C48(v9, v11);
    sub_1804B87F0((__int64)v12);
    v12[0] = off_1805CD440;
    sub_18039A9F0(v12);
    sub_18039A20C((__int64)v12);
  }
  return v4;
}
