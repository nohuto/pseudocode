/*
 * XREFs of sub_180063380 @ 0x180063380
 * Callers:
 *     sub_180062C04 @ 0x180062C04 (sub_180062C04.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800913C8 @ 0x1800913C8 (sub_1800913C8.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF924 @ 0x1801DF924 (sub_1801DF924.c)
 *     sub_1802839E4 @ 0x1802839E4 (sub_1802839E4.c)
 */

bool __fastcall sub_180063380(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rbx
  __int64 v8; // rax
  char v9; // [rsp+28h] [rbp-39h] BYREF
  _BYTE v10[7]; // [rsp+29h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-31h] BYREF
  __int64 v12; // [rsp+38h] [rbp-29h] BYREF
  int v13; // [rsp+44h] [rbp-1Dh]
  _QWORD v14[3]; // [rsp+48h] [rbp-19h] BYREF
  __int16 v15; // [rsp+60h] [rbp-1h]
  HSTRING_HEADER v16; // [rsp+68h] [rbp+7h] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+27h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+3Fh]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v14[2] = 0LL;
  v14[0] = retaddr;
  v2 = a2;
  v10[0] = 0;
  LOBYTE(a2) = 1;
  v15 = 119;
  v14[1] = "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp";
  sub_1800913C8(&unk_1806DB578, a2);
  sub_180063BEC(&v12);
  if ( (v2 & 2) == 0 )
  {
    v11 = 0LL;
    v17 = 0LL;
    sub_1800B6C34(&v16, L"Windows.Internal.ApplicationDefaults.ApplicationDefaultHelpers");
    v3 = sub_1802839E4(v17, &v11);
    v17 = 0LL;
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 125LL;
LABEL_4:
      sub_18006CA9C(retaddr, v5, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", (unsigned int)v3);
      sub_18001D3AC(&v11);
      goto LABEL_7;
    }
    v7 = v11;
    v9 = 0;
    v8 = sub_1800AD8A4(&hstringHeader);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 56LL))(v7, *(_QWORD *)(v8 + 24), &v9);
    v19 = 0LL;
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 127LL;
      goto LABEL_4;
    }
    if ( v9 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 72LL))(v11, v10);
      v4 = v3;
      if ( v3 < 0 )
      {
        v5 = 130LL;
        goto LABEL_4;
      }
    }
    sub_18001D3AC(&v11);
  }
  v4 = 0;
LABEL_7:
  if ( v4 < 0 )
    sub_1801DF924((unsigned int)v4, &v12, 10014385LL, v14);
  if ( v12 )
    *(_DWORD *)(v12 + 16) = v13;
  return v10[0] != 0;
}
