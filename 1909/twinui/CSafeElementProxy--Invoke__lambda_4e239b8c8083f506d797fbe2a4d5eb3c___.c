/*
 * XREFs of CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A205C
 * Callers:
 *     ?OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z @ 0x1803A4490 (-OnEntryRemoved@CRunningShareSink@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A2420 (CSafeElementProxy--InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___.c)
 *     CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___ @ 0x1803A2B94 (CSafeElementProxy--InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___--_InvokeHelper__lamb.c)
 */

__int64 __fastcall CSafeElementProxy::Invoke__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(__int64 a1, __int128 *a2)
{
  signed int v4; // ebx
  __int128 v5; // xmm0
  __int64 v6; // rax
  HANDLE Event; // rax
  void *v8; // rdi
  _DWORD v10[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h]
  int v12; // [rsp+30h] [rbp-40h]
  int v13; // [rsp+34h] [rbp-3Ch]
  __int64 (__fastcall ***v14)(); // [rsp+38h] [rbp-38h]
  __int64 (__fastcall **v15)(); // [rsp+40h] [rbp-30h] BYREF
  __int128 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  if ( GetCurrentThreadId() == *(_DWORD *)(a1 + 36) )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v5 = *a2;
      v18 = 0LL;
      v15 = off_18047D4F0;
      v16 = v5;
      v17 = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v6 = *(_QWORD *)(a1 + 24);
      v13 = 0;
      v12 = 0;
      v11 = v6;
      v14 = &v15;
      v10[0] = 32;
      v10[1] = 33792;
      v4 = (unsigned int)DUserSendEvent(v10, 0LL) != 262145 ? 0x80004005 : 0;
      CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::_InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(&v15);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v8 = Event;
    if ( Event )
    {
      v4 = CSafeElementProxy::InvokeAsync__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___(a1, a2, Event);
      if ( v4 >= 0 )
        v4 = WaitForSingleObject(v8, 0xFFFFFFFF) != 0 ? 0x8000FFFF : 0;
      CloseHandle(v8);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v4;
}
