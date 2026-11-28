/*
 * XREFs of sub_140037F20 @ 0x140037F20
 * Callers:
 *     sub_1400298A0 @ 0x1400298A0 (sub_1400298A0.c)
 *     sub_140037C5C @ 0x140037C5C (sub_140037C5C.c)
 *     sub_140037E6C @ 0x140037E6C (sub_140037E6C.c)
 * Callees:
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 *     sub_140036ACC @ 0x140036ACC (sub_140036ACC.c)
 *     sub_140036AEC @ 0x140036AEC (sub_140036AEC.c)
 *     sub_140036EE4 @ 0x140036EE4 (sub_140036EE4.c)
 *     sub_1400380C0 @ 0x1400380C0 (sub_1400380C0.c)
 *     sub_140038100 @ 0x140038100 (sub_140038100.c)
 *     sub_140038164 @ 0x140038164 (sub_140038164.c)
 *     sub_140050A74 @ 0x140050A74 (sub_140050A74.c)
 *     sub_1400528F4 @ 0x1400528F4 (sub_1400528F4.c)
 *     sub_140052914 @ 0x140052914 (sub_140052914.c)
 */

void __fastcall sub_140037F20(__int64 a1, RTL_SRWLOCK **a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  DWORD v7; // eax
  RTL_SRWLOCK **v8; // rax
  RTL_SRWLOCK **v9; // rsi
  void *v10; // rcx
  HKEY v11; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  HANDLE CompletionEvent; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+18h] BYREF

  *(_DWORD *)(a1 + 600) = 0;
  if ( *(_QWORD *)(a1 + 584) )
  {
    if ( sub_140036EE4((_DWORD **)&off_1400825D8) )
    {
      CompletionEvent = 0LL;
      v4 = sub_140038100(&CompletionEvent);
      if ( v4 < 0 )
      {
        sub_1400380C0(retaddr, v5, v6, (unsigned int)v4);
        __debugbreak();
      }
      if ( !UnregisterWaitEx(*(HANDLE *)(a1 + 584), CompletionEvent) && GetLastError() != 997 )
      {
        sub_1400528F4(retaddr, 7385LL, "ds\\security\\umstartup\\winlogon\\core\\userobj.cxx");
        __debugbreak();
      }
      sub_140038164(a2, 0LL);
      v7 = WaitForSingleObjectEx(CompletionEvent, 0x7530u, 0);
      if ( v7 == 258 )
      {
        sub_140052914(retaddr, 7389LL, "ds\\security\\umstartup\\winlogon\\core\\userobj.cxx");
        __debugbreak();
      }
      if ( v7 )
      {
        sub_140050A74(retaddr, 2567LL);
        JUMPOUT(0x1400380B9LL);
      }
      v8 = sub_140036AEC((RTL_SRWLOCK *)(a1 + 496), &v14);
      v9 = v8;
      if ( a2 != v8 )
      {
        sub_140038164(a2, *v8);
        *v9 = 0LL;
      }
      sub_140036ACC(&v14);
      if ( CompletionEvent )
        sub_140009C84(CompletionEvent);
    }
    else
    {
      UnregisterWaitEx(*(HANDLE *)(a1 + 584), 0LL);
    }
    *(_QWORD *)(a1 + 584) = 0LL;
  }
  v10 = *(void **)(a1 + 576);
  if ( v10 )
  {
    CloseHandle(v10);
    *(_QWORD *)(a1 + 576) = 0LL;
  }
  v11 = *(HKEY *)(a1 + 568);
  if ( v11 )
  {
    RegCloseKey(v11);
    *(_QWORD *)(a1 + 568) = 0LL;
  }
}
