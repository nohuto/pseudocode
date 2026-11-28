/*
 * XREFs of sub_18002DA8C @ 0x18002DA8C
 * Callers:
 *     StartAddress @ 0x18002DA50 (StartAddress.c)
 * Callees:
 *     sub_18002DC50 @ 0x18002DC50 (sub_18002DC50.c)
 *     sub_18002DDEC @ 0x18002DDEC (sub_18002DDEC.c)
 *     sub_18002DE5C @ 0x18002DE5C (sub_18002DE5C.c)
 *     sub_18002DED4 @ 0x18002DED4 (sub_18002DED4.c)
 *     sub_18002DFA0 @ 0x18002DFA0 (sub_18002DFA0.c)
 *     sub_1800472F4 @ 0x1800472F4 (sub_1800472F4.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 *     sub_18008FA44 @ 0x18008FA44 (sub_18008FA44.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1800C6764 @ 0x1800C6764 (sub_1800C6764.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18057D47C @ 0x18057D47C (sub_18057D47C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002DA8C(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  _DWORD *v5; // rdi
  char v6; // bl
  PSRWLOCK v7; // rcx
  int v9; // eax
  __int64 v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v17[24]; // [rsp+70h] [rbp-98h] BYREF
  int v18; // [rsp+88h] [rbp-80h]
  __int64 v19; // [rsp+98h] [rbp-70h]

  if ( CoInitializeEx(0LL, 2u) < 0 )
    return 0xFFFFFFFFLL;
  sub_18002DFA0(&v16, "Initialization");
  v16 = off_1805A20E8;
  sub_18002DE5C(&v16);
  v4 = sub_18002DED4(v3, sub_18057A8F0);
  v5 = *(_DWORD **)(v4 + 8);
  if ( *v5 > 5u && (unsigned __int8)sub_1800483F8(*(_QWORD *)(v4 + 8), 0x200000000000LL) )
  {
    LODWORD(v14) = GetCurrentThreadId();
    v15 = 0LL;
    v9 = sub_18011D834(&v16);
    sub_18008FA44((_DWORD)v5, (unsigned int)&unk_18061E882, v19 + 8, v9, (__int64)&v15, (__int64)&v14);
  }
  if ( !v18 )
    sub_180049498(v17);
  LODWORD(SRWLock) = (**(__int64 (__fastcall ***)(__int64))a2)(a2);
  if ( (int)SRWLock < 0 )
  {
    LODWORD(v12) = 0;
    sub_18057D47C(&v12, &SRWLock);
  }
  *(_BYTE *)(a2 + 81) = 0;
  sub_1800C6764(*(_QWORD *)(a2 + 56));
  sub_1800844E0(&v16, &SRWLock);
  v6 = sub_1800472F4(v19, 0LL, &v12);
  v7 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v6 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)()))v16[1])(&v16);
  }
  else
  {
    v10 = sub_18002DED4(v7, sub_18057A8F0);
    v11 = *(_DWORD **)(v10 + 8);
    if ( *v11 > 5u && (unsigned __int8)sub_1800483F8(*(_QWORD *)(v10 + 8), 0x200000000000LL) )
    {
      LODWORD(v12) = GetCurrentThreadId();
      LODWORD(SRWLock) = 0;
      v15 = 0x1000000LL;
      sub_18008FB1C(
        (_DWORD)v11,
        (unsigned int)&unk_180612442,
        v19 + 8,
        0,
        (__int64)&v15,
        (__int64)&SRWLock,
        (__int64)&v12);
    }
  }
  if ( v18 )
    sub_1800496AC(v17);
  CoUninitialize();
  v16 = off_1805A20E8;
  sub_18002DDEC(&v16);
  sub_18002DC50(&v16);
  return 0LL;
}
