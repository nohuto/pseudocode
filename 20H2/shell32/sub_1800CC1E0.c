/*
 * XREFs of sub_1800CC1E0 @ 0x1800CC1E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180093880 @ 0x180093880 (sub_180093880.c)
 *     sub_1800C03A4 @ 0x1800C03A4 (sub_1800C03A4.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CC3D0 @ 0x1800CC3D0 (sub_1800CC3D0.c)
 *     sub_1800CCCE4 @ 0x1800CCCE4 (sub_1800CCCE4.c)
 *     sub_1800CD890 @ 0x1800CD890 (sub_1800CD890.c)
 *     sub_1800CEECC @ 0x1800CEECC (sub_1800CEECC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_18027E27C @ 0x18027E27C (sub_18027E27C.c)
 *     sub_18039C9A4 @ 0x18039C9A4 (sub_18039C9A4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800CC1E0(LPVOID a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // r14d
  LPVOID v5; // rsi
  unsigned int v6; // edi
  unsigned int *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r8
  LPVOID v11; // rcx
  __int64 v13; // [rsp+38h] [rbp-29h] BYREF
  int v14; // [rsp+44h] [rbp-1Dh]
  _QWORD v15[3]; // [rsp+48h] [rbp-19h] BYREF
  __int16 v16; // [rsp+60h] [rbp-1h]
  LPVOID lpMem; // [rsp+68h] [rbp+7h]
  DWORD dwRegister; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+78h] [rbp+17h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp+1Fh] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622480, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  lpMem = a1;
  v4 = CoRegisterClassObject(
         &stru_180607C10,
         (LPUNKNOWN)(((unsigned __int64)a1 + 16) & -(__int64)(a1 != 0LL)),
         5u,
         1u,
         &dwRegister);
  v5 = a1;
  v6 = 0;
  v7 = (unsigned int *)&unk_180609AE0;
  do
  {
    sub_1800CEECC(v5, v7[1], *v7, v7[2]);
    ++v6;
    v7 += 3;
  }
  while ( v6 < 5 );
  v15[0] = retaddr;
  v15[1] = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp";
  v15[2] = "Cloud Files Progress Initialization";
  v16 = 5872;
  sub_180093880(dword_1806D8B30, 1u);
  sub_180063BEC(&v13);
  v8 = sub_1800C03A4((__int64)lpMem);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_18006CA9C(
      (int)retaddr,
      5874,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      v8);
    sub_1801DF924(v9, &v13, 6067484LL, v15);
  }
  if ( v13 )
    *(_DWORD *)(v13 + 16) = v14;
  v19 = 0LL;
  sub_1800CD890();
  sub_1800CCCE4(1LL);
  sub_1800CC3D0(lpMem);
  sub_1800CCCE4(0LL);
  sub_18039C9A4();
  if ( v4 >= 0 )
    CoRevokeClassObject(dwRegister);
  v11 = lpMem;
  if ( lpMem )
    sub_18027E27C(lpMem);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)v11, &stru_180621530, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
  sub_18001D3AC(&v19);
  return 0LL;
}
