/*
 * XREFs of sub_180015080 @ 0x180015080
 * Callers:
 *     sub_180015040 @ 0x180015040 (sub_180015040.c)
 * Callees:
 *     sub_18001514C @ 0x18001514C (sub_18001514C.c)
 *     sub_1800157FC @ 0x1800157FC (sub_1800157FC.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180224074 @ 0x180224074 (sub_180224074.c)
 *     sub_180224128 @ 0x180224128 (sub_180224128.c)
 *     sub_180226310 @ 0x180226310 (sub_180226310.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180015080(LPCWCH **a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const WCHAR *v4; // rcx
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64, __int64 *); // rsi
  __int64 v12; // rdi
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rcx
  int v17; // eax
  __int64 v18; // rdx
  LPCWCH *v19; // rbx
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v21)(_QWORD, void *, LPCWCH *); // rsi
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-29h] BYREF
  __int64 v24; // [rsp+48h] [rbp-11h]
  HSTRING_HEADER v25; // [rsp+50h] [rbp-9h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, void *, LPCWCH *); // [rsp+70h] [rbp+17h] BYREF
  __int64 v27; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+80h] [rbp+27h] BYREF
  HSTRING string; // [rsp+88h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  string = 0LL;
  if ( CompareStringOrdinal(**a1, -1, *a1[1], -1, 1) != 2 )
  {
    v7 = sub_180224128(&string, a1[1]);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_18006CA9C(
        retaddr,
        237LL,
        "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (unsigned int)v7);
      goto LABEL_5;
    }
  }
  if ( (!(unsigned int)sub_1800157FC(*a1[1], v2, v3) || StrCmpICW(v4, L".")) && (unsigned __int8)sub_18001514C(**a1) )
  {
    v28 = 0LL;
    sub_18001D3AC(&v28);
    v9 = sub_180226310(v8, &v28);
    v5 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C(
        retaddr,
        249LL,
        "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (unsigned int)v9);
LABEL_29:
      sub_18001D3AC(&v28);
      goto LABEL_5;
    }
    v27 = 0LL;
    v10 = v28;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v28 + 64LL);
    sub_18001D3AC(&v27);
    v12 = *(_QWORD *)(sub_1800AD8A4(&hstringHeader) + 24);
    v13 = sub_1800AD8A4(&v25);
    v14 = v11(v10, *(_QWORD *)(v13 + 24), v12, &v27);
    v5 = v14;
    if ( v14 < 0 )
    {
      sub_18006CA9C(
        retaddr,
        255LL,
        "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
        (unsigned int)v14);
LABEL_28:
      sub_18001D3AC(&v27);
      goto LABEL_29;
    }
    if ( !v27 )
    {
      v5 = -2147023741;
      goto LABEL_28;
    }
    v26 = 0LL;
    v24 = 0LL;
    sub_1800B6C34(&hstringHeader, L"Windows.System.Internal.Launch.StateRepositorySource");
    v15 = v24;
    v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
    if ( v26 )
    {
      v26 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v16)[2])(v16);
    }
    v17 = sub_180224074(v15, &v26);
    v5 = v17;
    if ( v17 >= 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, LPCWCH *), __int64))(*v26)[7])(v26, v27);
      v5 = v17;
      if ( v17 >= 0 )
      {
        v19 = a1[2];
        v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
        v21 = **v26;
        sub_18001D3AC(v19);
        v17 = v21(v20, &unk_1805F3FA8, v19);
        v5 = v17;
        if ( v17 >= 0 )
        {
          v5 = 0;
LABEL_26:
          v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
          if ( v26 )
          {
            v26 = 0LL;
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v22)[2])(v22);
          }
          goto LABEL_28;
        }
        v18 = 261LL;
      }
      else
      {
        v18 = 260LL;
      }
    }
    else
    {
      v18 = 259LL;
    }
    sub_18006CA9C(
      retaddr,
      v18,
      "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\StateRepoHelpers.h",
      (unsigned int)v17);
    goto LABEL_26;
  }
  v5 = -2147023741;
LABEL_5:
  WindowsDeleteString(string);
  return v5;
}
