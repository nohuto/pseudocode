/*
 * XREFs of sub_1804DB8B8 @ 0x1804DB8B8
 * Callers:
 *     sub_1804DBA84 @ 0x1804DBA84 (sub_1804DBA84.c)
 *     sub_1804DBB40 @ 0x1804DBB40 (sub_1804DBB40.c)
 * Callees:
 *     sub_180025D70 @ 0x180025D70 (sub_180025D70.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804D9EE0 @ 0x1804D9EE0 (sub_1804D9EE0.c)
 *     sub_1804DA660 @ 0x1804DA660 (sub_1804DA660.c)
 *     sub_1804DBD58 @ 0x1804DBD58 (sub_1804DBD58.c)
 *     sub_1804DC0CC @ 0x1804DC0CC (sub_1804DC0CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804DB8B8(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  int v8; // eax
  _WORD *v9; // rax
  int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  PSID v14; // rbx
  int v15; // r9d
  int v16; // edx
  DWORD LengthSid; // eax
  NTSTATUS v18; // eax
  PSID pSid; // [rsp+30h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *(_DWORD *)a1 |= 1u;
  if ( (*(_DWORD *)a1 & 0x8000) == 0 )
  {
    *(_DWORD *)a1 |= 8u;
    sub_1804D9EE0((void **)(a1 + 40));
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)a1 & 0x8000) == 0 )
    {
      sub_1800BA6A0(*(_QWORD *)(a1 + 16), (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804D9EC0, 0LL);
      v6 = *(_QWORD *)(a1 + 16);
      if ( v6 )
        sub_180025D70(v6);
    }
    v7 = &pszStart;
    goto LABEL_13;
  }
  v8 = sub_1804DC0CC(a1, a2);
  if ( v8 < 0 )
  {
    v7 = a2;
LABEL_13:
    v10 = sub_1804DBD58(a1, v7, a3);
    goto LABEL_14;
  }
  v9 = (_WORD *)sub_1800A7B40(*(int **)(a1 + 16), v8);
  if ( !a3 )
    a3 = &pszStart;
  v10 = sub_180055790(v9, 260LL, (__int64)a3);
LABEL_14:
  v11 = v10;
  if ( v10 < 0 )
    return v11;
  pSid = 0LL;
  v12 = sub_1804DA660(&pSid);
  v13 = v12;
  v14 = pSid;
  if ( v12 >= 0 )
  {
    if ( IsValidSid(pSid) )
    {
      LengthSid = GetLengthSid(v14);
      v18 = RtlPublishWnfStateData((WNF_STATE_NAME)0xD83063EA3BFB875LL, 0LL, v14, LengthSid, 0LL);
      v13 = v18 | 0x10000000;
      if ( v18 < 0 )
      {
        v15 = v18 | 0x10000000;
        v16 = 244;
        goto LABEL_20;
      }
    }
    if ( v14 )
      LocalFree(v14);
    return v11;
  }
  v15 = v12;
  v16 = 235;
LABEL_20:
  sub_18006CA9C((int)retaddr, v16, (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp", v15);
  if ( v14 )
    LocalFree(v14);
  return v13;
}
