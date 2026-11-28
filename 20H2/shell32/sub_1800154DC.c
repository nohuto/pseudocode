/*
 * XREFs of sub_1800154DC @ 0x1800154DC
 * Callers:
 *     sub_180015358 @ 0x180015358 (sub_180015358.c)
 * Callees:
 *     sub_18001570C @ 0x18001570C (sub_18001570C.c)
 *     sub_180015A58 @ 0x180015A58 (sub_180015A58.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 *     sub_1800AD918 @ 0x1800AD918 (sub_1800AD918.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180284EB0 @ 0x180284EB0 (sub_180284EB0.c)
 *     sub_1802850F4 @ 0x1802850F4 (sub_1802850F4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800154DC(_QWORD *a1, _WORD *a2, __int64 a3, const WCHAR *a4, __int64 a5, __int64 *a6)
{
  int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  __int64 (__fastcall ***v14)(_QWORD, __int128 *, _QWORD *); // rbx
  __int64 (__fastcall *v15)(_QWORD, void *, __int64 *); // rdi
  __int64 v17; // rax
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]

  *a6 = 0LL;
  v19 = 0LL;
  sub_18001D3AC(&v19);
  v10 = SHELL32_764(a1, &unk_1805F3F98, &v19);
  if ( v10 >= 0 )
  {
    v11 = sub_1800AD918(&v20);
    sub_18001570C(&v18, v11, a4, a2);
    sub_18001DEC0(&v20);
    if ( !v18 )
    {
      sub_18001D3AC(&v18);
      v12 = QuerySourceCreateFromKey(a3, a4, 0LL, &unk_1805F3FA8, &v18);
      if ( v12 >= 0 )
        goto LABEL_5;
      if ( v12 != -2147024894 )
        sub_1802850F4(
          retaddr,
          1197LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (unsigned int)v12,
          "pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a2);
      sub_18001D3AC(&v18);
      v10 = sub_180015A58(a4, a2, &v18);
      if ( v10 != -2147023741 && v10 != -2147024894 )
        sub_1802850F4(
          retaddr,
          1204LL,
          "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (unsigned int)v10,
          "pszSubKey = %ws, pszFileExtOrProtocol = %ws",
          a4,
          a2);
    }
    if ( v10 < 0 )
    {
LABEL_16:
      sub_18001D3AC(&v18);
      goto LABEL_17;
    }
LABEL_5:
    v13 = 0x46D5C610E88C538ALL - *a1;
    if ( *a1 == 0x46D5C610E88C538ALL )
      v13 = 0xFCB1ADF66BD752AAuLL - a1[1];
    if ( v13 )
    {
      v17 = 0x449C9D2D5E9B1783LL - *a1;
      if ( *a1 == 0x449C9D2D5E9B1783LL )
        v17 = 0x468C22053D12B2A5LL - a1[1];
      if ( v17 )
        goto LABEL_9;
    }
    if ( (*(int (__fastcall **)(__int64, _QWORD, const WCHAR *))(*(_QWORD *)v18 + 56LL))(v18, 0LL, L"NoOpenWith") < 0
      || a4 && (unsigned __int8)sub_180284EB0(a4) )
    {
LABEL_9:
      v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v19)[3])(v19, v18);
      if ( v10 >= 0 )
      {
        v20 = 0LL;
        v14 = (__int64 (__fastcall ***)(_QWORD, __int128 *, _QWORD *))v19;
        v15 = **v19;
        sub_18001D3AC(&v20);
        v10 = v15(v14, &unk_1805F52B0, &v20);
        if ( v10 >= 0 )
        {
          if ( *a2 )
            v10 = (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)v20 + 32LL))(v20, a2);
          else
            v10 = 0;
          if ( v10 >= 0 )
            v10 = (**v19)(v19, &xmmword_1805F52E0, a6);
        }
        sub_18001D3AC(&v20);
      }
    }
    else
    {
      v10 = -2147023741;
    }
    goto LABEL_16;
  }
  sub_1801E13B8(retaddr, 1186LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp");
LABEL_17:
  sub_18001D3AC(&v19);
  return (unsigned int)v10;
}
