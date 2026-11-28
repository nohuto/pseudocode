/*
 * XREFs of sub_180431C18 @ 0x180431C18
 * Callers:
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     sub_1800CB674 @ 0x1800CB674 (sub_1800CB674.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043094C @ 0x18043094C (sub_18043094C.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_180431C18(__int64 a1, __int64 a2)
{
  _QWORD *v4; // r15
  LPWSTR *v5; // r14
  int v6; // esi
  __int64 v7; // rcx
  const WCHAR *v8; // rbx
  int v9; // eax
  void *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-60h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v14; // [rsp+30h] [rbp-58h] BYREF

  v4 = (_QWORD *)(a1 + 1040);
  sub_1800DE7B0((__int64 *)(a1 + 1040));
  v5 = (LPWSTR *)(a1 + 1048);
  CoTaskMemFree(*(LPVOID *)(a1 + 1048));
  *(_QWORD *)(a1 + 1048) = 0LL;
  v6 = 1;
  SHGetSetSettings(&v14, 0x2000u, 0);
  if ( (*(_WORD *)&v14 & 0x800) == 0 || !*(_QWORD *)(a2 + 32) )
    goto LABEL_14;
  v12 = 0LL;
  if ( (int)sub_1800CB674(a1, *(_DWORD *)(a2 + 44), &v12) >= 0 )
  {
    v8 = 0LL;
    if ( (*(_BYTE *)(a2 + 24) & 1) == 0 && **(_WORD **)(a2 + 32) )
      v8 = *(const WCHAR **)(a2 + 32);
    pv = 0LL;
    v9 = sub_18043094C(v7, v12, v8, &pv);
    v10 = pv;
    if ( v9 < 0 )
    {
      if ( v9 == -2147483638 )
      {
        v11 = v12;
        *v4 = v12;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        if ( v8 )
          SHStrDupW(v8, v5);
      }
    }
    else
    {
      v6 = 0;
      sub_180055790(*(_WORD **)(a2 + 32), *(int *)(a2 + 40), (__int64)pv);
    }
    pv = 0LL;
    CoTaskMemFree(v10);
  }
  sub_1800E2310(&v12);
  if ( v6 )
LABEL_14:
    **(_WORD **)(a2 + 32) = 0;
}
