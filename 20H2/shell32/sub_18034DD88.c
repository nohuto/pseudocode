/*
 * XREFs of sub_18034DD88 @ 0x18034DD88
 * Callers:
 *     sub_180348B60 @ 0x180348B60 (sub_180348B60.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180347DC0 @ 0x180347DC0 (sub_180347DC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18034DD88(LPVOID *a1, const WCHAR *a2)
{
  _QWORD *v4; // r14
  PCWSTR *v5; // rsi
  char **v6; // r15
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const WCHAR *v14; // r8
  __int64 v16; // [rsp+20h] [rbp-79h]
  __int64 v17; // [rsp+20h] [rbp-79h]
  LPVOID pv; // [rsp+30h] [rbp-69h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-61h] BYREF
  WCHAR pszOutBuf[64]; // [rsp+40h] [rbp-59h] BYREF

  v4 = a1 + 2;
  CoTaskMemFree(a1[2]);
  v5 = (PCWSTR *)(a1 + 3);
  CoTaskMemFree(a1[3]);
  v6 = (char **)(a1 + 4);
  CoTaskMemFree(a1[4]);
  *v4 = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  ppv = 0LL;
  v7 = sub_180347DC0(a2, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD *))(*(_QWORD *)ppv + 48LL))(
           ppv,
           L"DeviceHandlers",
           v4);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, PCWSTR *))(*(_QWORD *)ppv + 48LL))(ppv, L"Label", v5);
      if ( v7 >= 0 )
      {
        v7 = SHLoadIndirectString(*v5, pszOutBuf, 0x40u, 0LL);
        if ( v7 >= 0 )
        {
          CoTaskMemFree((LPVOID)*v5);
          v10 = -1LL;
          v11 = -1LL;
          do
            ++v11;
          while ( pszOutBuf[v11] );
          v7 = sub_180062A10(v9, v8, pszOutBuf, v11, v16, (char **)v5);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, LPVOID *))(*(_QWORD *)ppv + 56LL))(
                   ppv,
                   L"Icons",
                   1LL,
                   &pv);
            if ( v7 >= 0 )
            {
              v14 = (const WCHAR *)((char *)pv + 4);
              do
                ++v10;
              while ( v14[v10] );
              v7 = sub_180062A10(v13, v12, v14, v10, v17, v6);
              CoTaskMemFree(pv);
            }
          }
        }
      }
    }
  }
  sub_1800E2310((__int64 *)&ppv);
  return (unsigned int)v7;
}
