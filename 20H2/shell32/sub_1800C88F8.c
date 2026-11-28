/*
 * XREFs of sub_1800C88F8 @ 0x1800C88F8
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_18003FA00 @ 0x18003FA00 (sub_18003FA00.c)
 *     sub_180040310 @ 0x180040310 (sub_180040310.c)
 *     sub_18008C100 @ 0x18008C100 (sub_18008C100.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180062D70 @ 0x180062D70 (sub_180062D70.c)
 *     ??0__crt_deferred_errno_cache@@QEAA@XZ @ 0x180063370 (--0__crt_deferred_errno_cache@@QEAA@XZ.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B3F58 @ 0x1800B3F58 (sub_1800B3F58.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_5 @ 0x1800C8C68 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_5.c)
 *     sub_1800C8DD4 @ 0x1800C8DD4 (sub_1800C8DD4.c)
 *     sub_1800C8EA4 @ 0x1800C8EA4 (sub_1800C8EA4.c)
 *     sub_1800C8F1C @ 0x1800C8F1C (sub_1800C8F1C.c)
 *     sub_1800C9008 @ 0x1800C9008 (sub_1800C9008.c)
 *     sub_1800C90B0 @ 0x1800C90B0 (sub_1800C90B0.c)
 *     sub_1800C91C8 @ 0x1800C91C8 (sub_1800C91C8.c)
 *     sub_1800C9688 @ 0x1800C9688 (sub_1800C9688.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 *     sub_180121D48 @ 0x180121D48 (sub_180121D48.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C79B4 @ 0x1801C79B4 (sub_1801C79B4.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1802244D4 @ 0x1802244D4 (sub_1802244D4.c)
 *     unknown_libname_685 @ 0x18022B80C (unknown_libname_685.c)
 *     sub_180283A9C @ 0x180283A9C (sub_180283A9C.c)
 *     sub_180284564 @ 0x180284564 (sub_180284564.c)
 */

__int64 __fastcall sub_1800C88F8(LPCWCH lpString1, __int64 a2, __int64 *a3)
{
  LPWSTR *v5; // rax
  void *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wchar_t **v9; // rbx
  _DWORD *v10; // rax
  const WCHAR *v11; // rdi
  int v12; // ebx
  HRESULT v13; // eax
  int v14; // edx
  int v15; // eax
  __int64 v16; // rcx
  _DWORD *v17; // rax
  int v18; // r9d
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString1a; // [rsp+68h] [rbp-98h]
  _BYTE v26[8]; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR StringSid[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v29[6]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-40h]
  void *retaddr; // [rsp+208h] [rbp+108h]

  *a3 = 0LL;
  lpString1a = lpString1;
  __crt_deferred_errno_cache::__crt_deferred_errno_cache((__crt_deferred_errno_cache *)StringSid);
  v5 = (LPWSTR *)unknown_libname_685(StringSid);
  v7 = sub_18003CAB0(v6, v5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( !sub_1800B3F58(StringSid[0]) && byte_1806D551C )
    {
      v9 = off_1805ACD50;
      while ( CompareStringOrdinal(lpString1, -1, *v9, -1, 1) != 2 )
      {
        if ( ++v9 == &off_1805ACF90 )
          goto LABEL_29;
      }
      if ( _InterlockedExchange(&dword_1806D86D0, 1) != 1 )
      {
        v26[1] = 1;
        sub_1800C9008(v29, "ResetToRecommendedApp");
        v29[0] = off_18059D418;
        sub_1800C8EA4(v29);
        v10 = (_DWORD *)sub_1800C8F1C();
        v11 = lpString1a;
        v12 = (int)v10;
        if ( *v10 > 5u && sub_1800483F8((__int64)v10, 0x400000000000LL) )
        {
          v21 = (__int64)lpString1a;
          v22 = 0LL;
          LODWORD(v20) = GetCurrentThreadId();
          if ( *(_BYTE *)(v30 + 4) )
            sub_1801C79B4(v30 + 24);
          sub_1802244D4(v12, (int)&dword_18061730C, (__int64)&v22, (__int64)&v20, (__int64)&v21);
        }
        sub_180284564(v29);
        ppv = 0LL;
        sub_18001D3AC((__int64 *)&ppv);
        v13 = SHCoCreateInstance_0(0LL, &stru_180601FE0, 0LL, &stru_180600128, &ppv);
        v8 = v13;
        if ( v13 < 0 )
        {
          v14 = 670;
LABEL_19:
          sub_18006CA9C(
            (int)retaddr,
            v14,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            v13);
          sub_18011DFE0(&ppv);
          std::stringbuf::~stringbuf(v29);
          sub_180121D48(v26);
          goto LABEL_30;
        }
        v13 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64 *))(*(_QWORD *)ppv + 120LL))(ppv, v11, a3);
        v8 = v13;
        if ( v13 < 0 )
        {
          byte_1806D551C = 0;
          v14 = 682;
          goto LABEL_19;
        }
        sub_1800C9688(v11);
        v15 = sub_1800C91C8(v11);
        v16 = v15 + 0x80000000;
        if ( (int)v16 >= 0 && v15 != -2147023741 )
          sub_1801E13B8(
            retaddr,
            688LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp");
        if ( (qword_1806DA480 & 0x8000000000LL) != 0 )
          sub_1800C90B0(v16, &unk_180603868, *a3, v11);
        v17 = (_DWORD *)sub_1800C8F1C();
        if ( *v17 > 5u && sub_1800483F8((__int64)v17, 0x400000000000LL) )
        {
          v23 = *a3;
          v24 = (__int64)v11;
          sub_180283A9C(v18, (int)&dword_1806172C1, v30 + 8, (__int64)&v24, (__int64)&v23);
        }
        sub_1800C8DD4(v29, 0LL);
        sub_18011DFE0(&ppv);
        std::stringbuf::~stringbuf(v29);
        sub_180121D48(v26);
      }
    }
LABEL_29:
    v8 = -2147467259;
    goto LABEL_30;
  }
  sub_18006CA9C(
    (int)retaddr,
    636,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    v7);
LABEL_30:
  sub_180062D70((void **)StringSid);
  return v8;
}
