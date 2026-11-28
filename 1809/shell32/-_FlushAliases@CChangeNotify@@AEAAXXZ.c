/*
 * XREFs of ?_FlushAliases@CChangeNotify@@AEAAXXZ @ 0x180042EE0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x180251428 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC340 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::_FlushAliases(CChangeNotify *this)
{
  int v1; // eax
  __int64 *v2; // rdi
  HWND v3; // rcx
  void (__fastcall *v4)(HWND, __int64, __int64); // r12
  unsigned int v5; // r15d
  int v6; // r14d
  struct _DPA *v7; // rcx
  volatile signed __int32 *v8; // rsi
  int v9; // ebp
  HANDLE ProcessHeap; // rax
  int v11; // r13d
  int v12; // [rsp+40h] [rbp-58h]
  int v13; // [rsp+44h] [rbp-54h]
  __int64 **v14; // [rsp+50h] [rbp-48h]
  ULONG_PTR dwResult; // [rsp+58h] [rbp-40h] BYREF

  v13 = 0;
  v14 = (__int64 **)((char *)this + 80);
  do
  {
    v1 = 0;
    v2 = 0LL;
LABEL_3:
    v12 = v1;
    while ( v2 )
    {
      v2 = (__int64 *)*v2;
LABEL_6:
      if ( !v2 )
        goto LABEL_23;
      (*(void (__fastcall **)(__int64 *))(v2[1] + 56))(v2 + 1);
      v3 = (HWND)v2[4];
      if ( !v3 || (dwResult = 0LL, SendMessageTimeoutW(v3, 0, 0LL, 0LL, 2u, 0x3E8u, &dwResult)) )
      {
        v4 = CCollapsingClient::s_DispatchCallback;
        v5 = 1;
      }
      else
      {
        v5 = 0;
        v4 = (void (__fastcall *)(HWND, __int64, __int64))CCollapsingClient::s_DispatchCallbackNoRef;
      }
      v6 = 1;
      while ( !(*(unsigned int (__fastcall **)(__int64 *))(v2[1] + 48))(v2 + 1) )
      {
        v7 = (struct _DPA *)v2[8];
        if ( !v7 || !*(_DWORD *)v7 )
          break;
        v8 = (volatile signed __int32 *)g_pfn_DPA_DeletePtr(v7, 0);
        if ( v8 )
        {
          v6 = 0;
          if ( !(*(unsigned int (__fastcall **)(__int64 *))v2[1])(v2 + 1)
            && (!(*(unsigned int (__fastcall **)(__int64 *))(v2[1] + 40))(v2 + 1)
             || !*((_DWORD *)v2 + 18)
             || (*v8 & 0x2381F) == 0) )
          {
            v9 = *((_DWORD *)v2 + 10);
            (*(void (__fastcall **)(__int64 *, volatile signed __int32 *, _QWORD, void (__fastcall *)(HWND, __int64, __int64)))(v2[1] + 32))(
              v2 + 1,
              v8,
              v5,
              v4);
            if ( *((_DWORD *)v2 + 10) && !v9 )
              ++*((_DWORD *)v2 + 18);
          }
          --*((_DWORD *)v2 + 18);
          if ( _InterlockedExchangeAdd(v8 + 8, 0xFFFFFFFF) == 1 )
          {
            CoTaskMemFree(*((LPVOID *)v8 + 1));
            CoTaskMemFree(*((LPVOID *)v8 + 2));
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, (LPVOID)v8);
          }
        }
      }
      v1 = v12;
      *((_DWORD *)v2 + 10) = 0;
      *((_DWORD *)v2 + 19) = 0;
      if ( !v6 )
      {
        v1 = 1;
        goto LABEL_3;
      }
    }
    if ( v14 )
    {
      v2 = *v14;
      goto LABEL_6;
    }
LABEL_23:
    v11 = ++v13;
  }
  while ( v1 && v11 < 10 );
}
