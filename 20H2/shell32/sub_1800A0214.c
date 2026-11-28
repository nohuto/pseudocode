/*
 * XREFs of sub_1800A0214 @ 0x1800A0214
 * Callers:
 *     DllMain @ 0x1801203FC (DllMain.c)
 * Callees:
 *     sub_1800333E4 @ 0x1800333E4 (sub_1800333E4.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A0460 @ 0x1800A0460 (sub_1800A0460.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C73D8 @ 0x1800C73D8 (sub_1800C73D8.c)
 *     sub_1800CEC10 @ 0x1800CEC10 (sub_1800CEC10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025070C @ 0x18025070C (sub_18025070C.c)
 *     sub_180256158 @ 0x180256158 (sub_180256158.c)
 *     sub_18026D330 @ 0x18026D330 (sub_18026D330.c)
 *     sub_18026D980 @ 0x18026D980 (sub_18026D980.c)
 *     sub_1803BFE60 @ 0x1803BFE60 (sub_1803BFE60.c)
 *     sub_1804BD830 @ 0x1804BD830 (sub_1804BD830.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A0214(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rdx
  LPVOID v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  void *v11; // rcx
  _QWORD *v12; // rbx
  LPCRITICAL_SECTION v13; // rbx
  __int64 v14; // rdx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  PRTL_CRITICAL_SECTION_DEBUG v20; // rcx
  _QWORD v21[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v22[2]; // [rsp+30h] [rbp-28h] BYREF

  v2 = dword_1806D6928;
  if ( qword_1806D73D8 )
  {
    sub_1800B01D8(qword_1806D73D8, a2, 0LL, 0LL);
    if ( qword_1806D73D8 )
      sub_180111ECC(qword_1806D73D8);
    qword_1806D73D8 = 0LL;
  }
  if ( pSid2 )
  {
    LocalFree(pSid2);
    pSid2 = 0LL;
  }
  if ( !v2 )
  {
    if ( qword_1806D6910 )
    {
      sub_1800B0EB0(qword_1806D6910);
      qword_1806D6910 = 0LL;
    }
    v4 = _InterlockedExchange64(&qword_1806D86E8, 0LL);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    if ( qword_1806D6918 )
    {
      sub_18025070C(qword_1806D6918);
      qword_1806D6918 = 0LL;
    }
    SHUnregisterClassesW(hInstance, off_180599010, 43LL);
    if ( !dword_1806D6928 )
    {
      v6 = qword_1806D71A8;
      if ( qword_1806D71A8 )
      {
        sub_18026D330();
        sub_18026D980(qword_1806D71A8);
        qword_1806D71A8 = 0LL;
      }
      v7 = 0LL;
      v8 = 0LL;
      v9 = 6LL;
      do
      {
        if ( *(_QWORD *)(v7 + Global_WindowsStorage_Untyped_rgshil(v6, v5)) )
        {
          v16 = Global_WindowsStorage_Untyped_rgshil(v6, v5);
          sub_1800333E4(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v7 + v16), 0);
          v19 = Global_WindowsStorage_Untyped_rgshil(v18, v17);
          sub_1800444F8((__int64 *)(v8 + v19));
        }
        v8 += 8LL;
        v7 += 8LL;
        --v9;
      }
      while ( v9 );
    }
    LocalFree((HLOCAL)hMem);
    hMem = 0LL;
    LocalFree(qword_1806D74F0);
    qword_1806D74F0 = 0LL;
    if ( !dword_1806D6928 && qword_1806D9600 )
    {
      sub_180069B90((LPVOID *)qword_1806D9600);
      qword_1806D9600 = 0LL;
    }
    v11 = qword_1806D8710;
    qword_1806D8710 = 0LL;
    if ( v11 )
      sub_1803BFE60(v11);
    v12 = qword_1806D73E0;
    if ( qword_1806D73E0 )
    {
      if ( *(_QWORD *)qword_1806D73E0 )
      {
        sub_1800A7830(*(LPVOID *)qword_1806D73E0);
        *v12 = 0LL;
        v12 = qword_1806D73E0;
      }
      if ( v12 )
        sub_180256158(v12);
      qword_1806D73E0 = 0LL;
    }
    if ( !dword_1806D6928 && *(_QWORD *)&qword_1806D68D8 )
    {
      v21[0] = sub_18020DA00;
      v21[1] = 0LL;
      sub_1800B01D8(*(_QWORD *)&qword_1806D68D8, v10, sub_1800C6890, v21);
      if ( *(_QWORD *)&qword_1806D68D8 )
        sub_1800CEC10(*(_QWORD *)&qword_1806D68D8);
      *(_QWORD *)&qword_1806D68D8 = 0LL;
    }
    v13 = lpCriticalSection;
    if ( lpCriticalSection )
    {
      DeleteCriticalSection(lpCriticalSection);
      DebugInfo = v13[1].DebugInfo;
      if ( DebugInfo )
      {
        v22[0] = unknown_libname_795;
        v22[1] = 0LL;
        sub_1800B01D8(DebugInfo, v14, sub_180243B40, v22);
        v20 = v13[1].DebugInfo;
        if ( v20 )
          sub_1800CEC10(v20);
      }
      sub_180111ECC(v13);
    }
    lpCriticalSection = 0LL;
    if ( qword_1806D73F8 )
    {
      sub_1800C73D8(qword_1806D73F8);
      qword_1806D73F8 = 0LL;
    }
    if ( qword_1806D7478 )
    {
      sub_1804BD830(qword_1806D7478);
      qword_1806D7478 = 0LL;
    }
    if ( hLibModule )
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
  return sub_1800A0460();
}
