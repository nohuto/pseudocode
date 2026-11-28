/*
 * XREFs of sub_18003C890 @ 0x18003C890
 * Callers:
 *     sub_18004024C @ 0x18004024C (sub_18004024C.c)
 * Callees:
 *     sub_18003C624 @ 0x18003C624 (sub_18003C624.c)
 *     sub_1800400EC @ 0x1800400EC (sub_1800400EC.c)
 *     sub_18004011C @ 0x18004011C (sub_18004011C.c)
 *     sub_18004022C @ 0x18004022C (sub_18004022C.c)
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_1800CE0B0 @ 0x1800CE0B0 (sub_1800CE0B0.c)
 *     sub_1800CEB88 @ 0x1800CEB88 (sub_1800CEB88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003C890(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // r14
  char v7; // r9
  __int16 v8; // r8
  char v9; // dl
  __int16 v10; // cx
  NTSTATUS (__cdecl *NtQueryWnfStateData)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG); // rax
  unsigned int v12; // edi
  unsigned int v13; // eax
  __int64 result; // rax
  char v15; // di
  int v16; // r9d
  __int64 v17; // rcx
  int v18; // r9d
  HMODULE v19; // rax
  __int64 v20; // rcx
  _BYTE *v21; // [rsp+20h] [rbp-E0h]
  __int128 v22; // [rsp+40h] [rbp-C0h]
  __int16 v23; // [rsp+60h] [rbp-A0h] BYREF
  char v24; // [rsp+62h] [rbp-9Eh]
  int v25; // [rsp+64h] [rbp-9Ch]
  __int16 v26; // [rsp+68h] [rbp-98h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  char v28[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall **v29)(); // [rsp+88h] [rbp-78h] BYREF
  __int128 v30; // [rsp+90h] [rbp-70h]
  _WORD *v31; // [rsp+A0h] [rbp-60h]
  __int64 (__fastcall ***v32)(); // [rsp+F0h] [rbp-10h]
  int v33; // [rsp+F8h] [rbp-8h] BYREF
  int v34; // [rsp+100h] [rbp+0h]
  _WORD v35[2]; // [rsp+110h] [rbp+10h] BYREF
  char v36; // [rsp+114h] [rbp+14h]
  __int16 v37; // [rsp+116h] [rbp+16h]
  char v38; // [rsp+118h] [rbp+18h]
  __int64 v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int128 v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+140h] [rbp+40h]
  __int16 v43; // [rsp+148h] [rbp+48h]
  char v44; // [rsp+14Ah] [rbp+4Ah]
  __int64 v45; // [rsp+150h] [rbp+50h] BYREF
  __int64 v46; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v47[4096]; // [rsp+160h] [rbp+60h] BYREF

  v4 = a1;
  v5 = a1 + 8 * a2;
  v6 = 0LL;
  v46 = 0LL;
  while ( 1 )
  {
    v7 = *(_BYTE *)(a3 + 8);
    v8 = *(_WORD *)(a3 + 6);
    v9 = *(_BYTE *)(a3 + 4);
    v10 = *(_WORD *)(a3 + 2);
    v35[0] = *(_WORD *)a3;
    v35[1] = v10;
    v36 = v9;
    v37 = v8;
    v38 = v7;
    if ( v8 )
    {
      v23 = v8;
      v24 = v7;
      v25 = 0;
      v26 = 0;
      v27 = 0LL;
      v39 = sub_1800400EC(&v23);
    }
    else
    {
      v39 = 0LL;
    }
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0;
    v44 = 0;
    v34 = 4096;
    NtQueryWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))qword_1806D68C0;
    if ( qword_1806D68C0
      || (v19 = (HMODULE)sub_1800CEB88(),
          NtQueryWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))GetProcAddress(v19, "NtQueryWnfStateData"),
          (qword_1806D68C0 = (__int64)NtQueryWnfStateData) != 0) )
    {
      v21 = v47;
      v12 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD, int *))NtQueryWnfStateData)(v4, 0LL, 0LL, &v33);
    }
    else
    {
      v12 = -1073741511;
    }
    sub_18004022C(v12);
    if ( v12 )
    {
      v13 = 0;
      v34 = 0;
      v33 = 0;
    }
    else
    {
      v13 = v34;
    }
    result = sub_18004011C(v35, v47, v13, 4096LL);
    if ( HIBYTE(v43) )
      break;
    v45 = 0LL;
    *(_QWORD *)&v22 = &v45;
    *((_QWORD *)&v22 + 1) = &v46;
    v29 = off_18058B018;
    v30 = v22;
    v31 = v35;
    v32 = &v29;
    v15 = sub_18003C624(a3, (__int64)v28);
    if ( (_BYTE)v43 )
    {
      result = sub_1800CE0B0(v4, v40, (int)v41 - (int)v40, v16, (_DWORD)v21, v33, 1);
      if ( (_DWORD)result == -1073741823 )
      {
        ++v6;
        v15 = 0;
        goto LABEL_11;
      }
      if ( (_DWORD)result )
        sub_1800CE0B0(v4, v40, v41 - v40, v18, (_DWORD)v21, 0, 0);
    }
    v4 += 8LL;
    result = v45;
    v46 = v45;
LABEL_11:
    v17 = v42;
    v42 = 0LL;
    if ( v17 )
      result = sub_1800BB90C();
    if ( v15 || v4 >= v5 || v6 >= 0x32 )
      return result;
  }
  v20 = v42;
  v42 = 0LL;
  if ( v20 )
    return sub_1800BB90C();
  return result;
}
