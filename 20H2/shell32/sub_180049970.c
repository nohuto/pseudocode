/*
 * XREFs of sub_180049970 @ 0x180049970
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800480D0 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     SHChangeNotifyRegisterThread @ 0x1800965A0 (SHChangeNotifyRegisterThread.c)
 *     SHELL32_761 @ 0x180281460 (SHELL32_761.c)
 * Callees:
 *     sub_180049A94 @ 0x180049A94 (sub_180049A94.c)
 *     sub_1800BAE64 @ 0x1800BAE64 (sub_1800BAE64.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180049970(int a1, _QWORD *a2)
{
  int v4; // edi
  DWORD *v5; // rax
  volatile signed __int32 *Value; // rax
  void *v7; // rbx
  __int64 v9; // rax
  DWORD *v10; // rax

  *a2 = 0LL;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_tlsChangeClientProxy() != -1 )
  {
    v5 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    v7 = (void *)Value;
    if ( Value )
    {
      _InterlockedIncrement(Value);
    }
    else
    {
      if ( !a1 )
        return (unsigned int)v4;
      v9 = sub_1801119B0(56LL, &unk_1806D9678);
      v7 = (void *)v9;
      if ( v9 )
      {
        *(_DWORD *)(v9 + 4) = 0;
        *(_DWORD *)v9 = 1;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_DWORD *)(v9 + 16) = 0;
        *(_QWORD *)(v9 + 24) = 0LL;
        *(_QWORD *)(v9 + 32) = 0LL;
        *(_DWORD *)(v9 + 40) = 0;
        *(_QWORD *)(v9 + 48) = 0LL;
        v10 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
        TlsSetValue(*v10, v7);
      }
      else
      {
        v7 = 0LL;
      }
      if ( !v7 )
        return (unsigned int)-2147024882;
    }
    v4 = 0;
    if ( !a1 || (v4 = sub_180049A94(v7), v4 >= 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7);
      *a2 = v7;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
      sub_1800BAE64(v7);
  }
  return (unsigned int)v4;
}
