/*
 * XREFs of sub_1801E0CE0 @ 0x1801E0CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DBB10 @ 0x1801DBB10 (sub_1801DBB10.c)
 *     sub_1801DE424 @ 0x1801DE424 (sub_1801DE424.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1801E0CE0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD))
{
  __int64 (__fastcall **v3)(_QWORD, void *, _QWORD); // rax
  int v4; // eax
  unsigned int v5; // ebx
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  int v9; // edx
  HSTRING_HEADER *v10; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64); // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64); // [rsp+48h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 160), &stru_1805F50D0, &stru_18060C2C8, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, void *, _QWORD)))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      a2);
  v3 = *a2;
  v15 = 0LL;
  v4 = (*v3)(a2, &unk_1805F6CC8, &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v14 = v15;
    if ( v15 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64)))(*v15)[1])(v15);
    v6 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)off_1805D30A0);
    if ( sub_1801DE424(&v14, (__int64)v6[1].Reserved.Reserved1)
      || (v7 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)off_1805D30A0),
          v8 = sub_1801DBB10((__int64)&v14, (__int64)v7[1].Reserved.Reserved1),
          v5 = v8,
          v8 >= 0) )
    {
      v10 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)off_1805D3098);
      if ( sub_1801DE424(&v14, (__int64)v10[1].Reserved.Reserved1)
        || (v11 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)off_1805D3098),
            v8 = sub_1801DBB10((__int64)&v14, (__int64)v11[1].Reserved.Reserved1),
            v5 = v8,
            v8 >= 0) )
      {
        v5 = 0;
        goto LABEL_15;
      }
      v9 = 563;
    }
    else
    {
      v9 = 558;
    }
    sub_18006CA9C(
      (int)retaddr,
      v9,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
      v8);
LABEL_15:
    sub_18001D3AC((__int64 *)&v14);
    goto LABEL_16;
  }
  sub_18006CA9C(
    (int)retaddr,
    553,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
    v4);
LABEL_16:
  sub_1800870B8((__int64 *)&v15);
  sub_1800870B8((__int64 *)&ppvOut);
  return v5;
}
