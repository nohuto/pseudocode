/*
 * XREFs of sub_1801E7558 @ 0x1801E7558
 * Callers:
 *     sub_1801FF418 @ 0x1801FF418 (sub_1801FF418.c)
 *     sub_180231BF8 @ 0x180231BF8 (sub_180231BF8.c)
 *     sub_1804B8B0C @ 0x1804B8B0C (sub_1804B8B0C.c)
 *     sub_1805665A0 @ 0x1805665A0 (sub_1805665A0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E6138 @ 0x1801E6138 (sub_1801E6138.c)
 *     sub_1801F1CE4 @ 0x1801F1CE4 (sub_1801F1CE4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1801E7558(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, void *, __int64 *),
        __int64 a3,
        const wchar_t *a4)
{
  int v7; // r15d
  __int64 result; // rax
  const wchar_t *v9; // r8
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  void *v13; // rbx
  int (__fastcall *v14)(_QWORD, void *, __int64 *); // rdi
  int v15; // eax
  int v16; // edx
  int v17; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h] BYREF
  int v19; // [rsp+40h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v22; // [rsp+68h] [rbp-11h] BYREF
  __int128 v23; // [rsp+78h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v7 = a1;
  result = EdpGetIsManaged(a1);
  if ( (_DWORD)result )
  {
    memset(v21, 0, sizeof(v21));
    v9 = L"DropTarget";
    if ( a4 )
      v9 = a4;
    v10 = sub_18002F98C((__int64)v21, (__int64)L"Destination can't handle EDP encrypted content. (%s)", v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C((int)retaddr, 304, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v10);
LABEL_20:
      sub_1800B14A0((__int64)v21);
      return v11;
    }
    pv = 0LL;
    sub_180058D2C(&pv, 0LL);
    v12 = sub_1801E6138(a3, &pv);
    v11 = v12;
    v13 = pv;
    if ( v12 < 0 )
    {
      sub_18006CA9C((int)retaddr, 308, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v12);
      goto LABEL_18;
    }
    v17 = 0;
    v18 = 0LL;
    v14 = **a2;
    sub_18001D3AC(&v18);
    if ( v14(a2, &unk_18060B808, &v18) < 0
      || (v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 32LL))(v18, &v17), v11 = v15, v15 >= 0) )
    {
      if ( v17 )
      {
        v11 = 0;
LABEL_17:
        sub_18001D3AC(&v18);
LABEL_18:
        if ( v13 )
          CoTaskMemFree(v13);
        goto LABEL_20;
      }
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      HIDWORD(v23) = 2;
      v15 = sub_1801F1CE4(v7, a3, (_DWORD)v13, v21[0], (__int64)&v22, (__int64)&v19);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v11 = v19 != 1 ? 0x80070005 : 0;
        goto LABEL_17;
      }
      v16 = 324;
    }
    else
    {
      v16 = 314;
    }
    sub_18006CA9C((int)retaddr, v16, (int)"onecoreuap\\internal\\shell\\inc\\private\\edpHelpers.h", v15);
    goto LABEL_17;
  }
  return result;
}
