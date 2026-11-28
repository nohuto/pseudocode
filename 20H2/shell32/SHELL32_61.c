/*
 * XREFs of SHELL32_61 @ 0x1800F5BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180049498 @ 0x180049498 (sub_180049498.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHTestTokenMembership @ 0x1800C31E0 (SHTestTokenMembership.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800F5ACC @ 0x1800F5ACC (sub_1800F5ACC.c)
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_1800F5D8C @ 0x1800F5D8C (sub_1800F5D8C.c)
 *     sub_1800F5E00 @ 0x1800F5E00 (sub_1800F5E00.c)
 *     sub_1800F5F44 @ 0x1800F5F44 (sub_1800F5F44.c)
 *     sub_1800F6F64 @ 0x1800F6F64 (sub_1800F6F64.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DC108 @ 0x1801DC108 (sub_1801DC108.c)
 *     sub_18021AAB8 @ 0x18021AAB8 (sub_18021AAB8.c)
 *     sub_180269ED8 @ 0x180269ED8 (sub_180269ED8.c)
 *     sub_18026A5F8 @ 0x18026A5F8 (sub_18026A5F8.c)
 *     sub_18026BD60 @ 0x18026BD60 (sub_18026BD60.c)
 */

__int64 __fastcall SHELL32_61(HWND a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v9; // r13d
  _DWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  _DWORD *v14; // rdi
  DWORD v15; // eax
  __int64 v16; // r8
  int v17; // ecx
  unsigned int v18; // ecx
  bool v19; // zf
  __int64 v20; // rdi
  __int64 v21; // rcx
  int v22; // eax
  unsigned int v23; // eax
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  HWND hWndParent; // [rsp+60h] [rbp-A8h]
  __int64 (__fastcall **v29)(); // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v30[24]; // [rsp+70h] [rbp-98h] BYREF
  int v31; // [rsp+88h] [rbp-80h]
  LPVOID pv[2]; // [rsp+1A8h] [rbp+A0h] BYREF

  hWndParent = a1;
  v9 = sub_18004C280();
  v10 = sub_180040F50(0xF0uLL);
  if ( v10 )
  {
    v10[2] = 1;
    *(_QWORD *)v10 = &off_1805A1E08;
    sub_1800F6F64(v10 + 24);
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
    goto LABEL_27;
  v11 = *sub_1800F5ACC(pv, (__int64)(v10 + 24));
  sub_1800F5F44(&v29, "RunDialog");
  v29 = off_1805A1DD8;
  sub_1800F5D8C(&v29);
  v13 = sub_1800F5E00(v12, sub_180269C60);
  v14 = *(_DWORD **)(v13 + 8);
  if ( *v14 > 5u && sub_1800483F8(*(_QWORD *)(v13 + 8), 0x400000000000LL) )
  {
    v26 = v11;
    v27 = 0LL;
    LODWORD(v25) = GetCurrentThreadId();
    sub_18011D834(&v29);
    sub_1801DC108((int)v14, (__int64)&v27, (__int64)&v25, (__int64)&v26);
  }
  if ( !v31 )
    sub_180049498((__int64)v30);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  *((_QWORD *)v10 + 6) = a5;
  *((_QWORD *)v10 + 3) = a2;
  *((_QWORD *)v10 + 4) = a3;
  *((_QWORD *)v10 + 5) = a4;
  v10[14] = a6;
  v10[22] = SHTestTokenMembership(0LL, 0x220u);
  v15 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v17 = v10[14];
  if ( v15 )
    v18 = v17 & 0xFFFFFFDF;
  else
    v18 = v17 | 0x20;
  v19 = v10[22] == 0;
  v20 = 1003LL;
  v10[14] = v18;
  if ( !v19 )
  {
    if ( (unsigned int)sub_18021AAB8() && (a6 & 0x40) != 0 )
    {
      v20 = 1011LL;
      goto LABEL_15;
    }
    v18 = v10[14];
    v20 = 1005LL;
  }
  v21 = v18 & 0xFFFFFFBF;
  v10[14] = v21;
LABEL_15:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v21, &stru_180621C50, v16, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  v22 = sub_1800F5B38(hInstance, (LPCWSTR)v20, hWndParent, (DLGPROC)sub_180102560, (LPARAM)v10);
  if ( v22 < 0 )
    v23 = sub_180036360();
  else
    v23 = v22 == 0;
  sub_18026BD60(&v29, v23);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  v29 = off_1805A1DD8;
  sub_18026A5F8(&v29);
  sub_180269ED8(&v29);
LABEL_27:
  if ( !v9 )
    CoUninitialize();
  return 0LL;
}
