/*
 * XREFs of sub_18045DF2C @ 0x18045DF2C
 * Callers:
 *     sub_1804612C4 @ 0x1804612C4 (sub_1804612C4.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_1800B1020 @ 0x1800B1020 (sub_1800B1020.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045DF2C(
        void *pData,
        volatile signed __int32 *a2,
        char *a3,
        int a4,
        __int64 a5,
        IUnknown *punk,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v13; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *v16; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-28h] BYREF

  *((_QWORD *)pData + 13) = a5;
  *((_DWORD *)pData + 37) = a7;
  *((_DWORD *)pData + 24) = a4;
  *((_QWORD *)pData + 19) = a8;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
  *((_QWORD *)pData + 17) = a10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a10 + 8LL))(a10);
  *((_QWORD *)pData + 16) = a2;
  _InterlockedIncrement(a2);
  *((_QWORD *)pData + 20) = a9;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
  v13 = sub_1800D0680(a3, (_QWORD *)pData + 11);
  if ( v13 >= 0 )
  {
    if ( punk )
    {
      v17 = 1;
      v16 = punk;
      sub_18001DEC0((__int64 *)pData + 14);
      if ( (int)sub_180028A98((__int64 *)pData + 14, (__int64)&stru_1805F62C0, &v16, &v17) < 0
        || IUnknown_QueryService(punk, &stru_180601CA0, &stru_1805F4028, &ppvOut) < 0 )
      {
LABEL_8:
        _InterlockedIncrement((volatile signed __int32 *)pData + 10);
        if ( SHCreateThread(sub_180461550, pData, 0x448u, 0LL) )
        {
          return 0;
        }
        else
        {
          v13 = -2147467259;
          sub_1800B1020((volatile signed __int32 *)pData);
        }
        return (unsigned int)v13;
      }
      v13 = (*(__int64 (__fastcall **)(void *, void *, void *, _QWORD, int))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              pData,
              &unk_180645338,
              0LL,
              0x7FFFFFFF);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    else
    {
      v13 = -2147467259;
    }
    if ( v13 >= 0 )
      return (unsigned int)v13;
    goto LABEL_8;
  }
  return (unsigned int)v13;
}
