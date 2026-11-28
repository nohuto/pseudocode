/*
 * XREFs of UnattendLogWV @ 0x140090B44
 * Callers:
 *     UnattendLogW @ 0x140090B1C (UnattendLogW.c)
 * Callees:
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memset_0 @ 0x14003D946 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003D970 (_guard_dispatch_icall_nop.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x140090A9C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

void __fastcall UnattendLogWV(unsigned int a1, const wchar_t *a2, __int64 a3)
{
  const wchar_t *v6; // rbx
  wchar_t *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r14
  HANDLE ProcessHeap; // rax
  char *v12; // rax
  char *v13; // rbp
  DWORD LastError; // edi
  __int64 v15; // rbx
  __int64 v16; // rax
  HANDLE v17; // rax
  WCHAR Filename[264]; // [rsp+60h] [rbp-258h] BYREF

  if ( a2 && a3 )
  {
    memset_0(Filename, 0, 0x208uLL);
    v6 = L"<unknown>";
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v7 = wcsrchr((const wchar_t *)Filename, 0x5Cu);
      if ( v7 )
        v6 = v7 + 1;
      else
        v6 = (const wchar_t *)Filename;
    }
    v8 = -1LL;
    v9 = -1LL;
    do
      ++v9;
    while ( a2[v9] );
    do
      ++v8;
    while ( Filename[v8] );
    v10 = v9 + v8;
    ProcessHeap = GetProcessHeap();
    v12 = (char *)HeapAlloc(ProcessHeap, 8u, v10 + 4);
    v13 = v12;
    if ( v12 )
    {
      if ( (int)StringCchPrintfA(v12, v10 + 4, "[%S] %S", v6, a2) >= 0 )
      {
        if ( a1 )
        {
          if ( a1 == 1 )
          {
            a1 = 0x2000000;
          }
          else if ( a1 == 2 )
          {
            a1 = 50331648;
          }
        }
        else
        {
          a1 = 0x4000000;
        }
        if ( qword_1400C88A0 && qword_1400C8890 )
        {
          if ( qword_1400C8898 )
          {
            LastError = GetLastError();
            v15 = ((__int64 (*)(void))qword_1400C8898)();
            v16 = ((__int64 (__fastcall *)(_QWORD, char *, __int64))qword_1400C8890)(a1, v13, a3);
            ((void (__fastcall *)(__int64, _QWORD, const wchar_t *, _QWORD, int, const wchar_t *, const wchar_t *, __int64, DWORD, _QWORD, _DWORD))qword_1400C88A0)(
              v16,
              0LL,
              L"D",
              0LL,
              470,
              L"onecore\\base\\ntsetup\\lib\\unattendlog\\src\\unattendlog.cpp",
              L"UnattendLogWV",
              v15,
              LastError,
              0LL,
              0);
          }
        }
      }
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v13);
    }
  }
}
