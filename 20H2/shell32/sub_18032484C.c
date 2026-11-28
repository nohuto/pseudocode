/*
 * XREFs of sub_18032484C @ 0x18032484C
 * Callers:
 *     sub_180324ABC @ 0x180324ABC (sub_180324ABC.c)
 * Callees:
 *     sub_18008A97C @ 0x18008A97C (sub_18008A97C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180324E88 @ 0x180324E88 (sub_180324E88.c)
 */

__int64 __fastcall sub_18032484C(volatile signed __int32 *lpMem, IUnknown *punk, __int64 a3)
{
  int v5; // ebx
  signed int LastError; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v5 = IUnknown_QueryService(punk, &SID_SInPlaceBrowser, &stru_1805FEE50, &ppvOut);
  if ( v5 >= 0 )
  {
    v5 = sub_18008A97C((__int64)ppvOut, (__int64)&stru_1805FEE50, (_DWORD *)lpMem + 1);
    if ( v5 >= 0 )
    {
      v5 = sub_18008A97C(a3, (__int64)&stru_1805F46A0, (_DWORD *)lpMem + 2);
      if ( v5 >= 0 )
      {
        _InterlockedIncrement(lpMem);
        if ( SHCreateThread(sub_1803258C0, (void *)lpMem, 0x28u, 0LL) )
        {
          v5 = 0;
        }
        else
        {
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
          if ( v5 < 0 )
            sub_180324E88((LPVOID)lpMem);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
