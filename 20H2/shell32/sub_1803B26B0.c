/*
 * XREFs of sub_1803B26B0 @ 0x1803B26B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B28EC @ 0x1803B28EC (sub_1803B28EC.c)
 *     sub_1803B3388 @ 0x1803B3388 (sub_1803B3388.c)
 */

__int64 __fastcall sub_1803B26B0(__int64 a1, _WORD *a2, unsigned int a3, STRRET *a4)
{
  unsigned int v4; // edi
  HRESULT v8; // ebx
  const WCHAR *v9; // rcx
  int v10; // eax
  LPCWSTR psz; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+270h] [rbp+170h] BYREF

  v4 = 0;
  v8 = -2147467259;
  if ( a2 && *a2 )
    goto LABEL_9;
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u)
    || SHCreateItemFromParsingName(Filename, 0LL, &stru_1805F4700, &ppv) < 0 )
  {
    goto LABEL_21;
  }
  v8 = (*(__int64 (__fastcall **)(void *, __int64 *, LPCWSTR *))(*(_QWORD *)ppv + 136LL))(ppv, &qword_1805F8D78, &psz);
  if ( v8 >= 0 )
  {
    v9 = psz;
    a4->uType = 0;
    v8 = SHStrDupW(v9, &a4->pOleStr);
    CoTaskMemFree((LPVOID)psz);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v8 < 0 )
  {
LABEL_21:
    LoadStringW(hInstance, 0x553Eu, Buffer, 260);
    a4->uType = 0;
    v8 = SHStrDupW(Buffer, &a4->pOleStr);
    if ( v8 < 0 )
    {
LABEL_9:
      v10 = a3 & 0x8000;
      if ( (a3 & 0x8000) == 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        v8 = sub_1803B28EC(a2, &rpkey, &propvar);
        if ( v8 >= 0 )
        {
          v8 = PropVariantToStrRet(&propvar, a4);
          PropVariantClear(&propvar);
        }
        v10 = (unsigned int)v8 >> 31;
      }
      if ( v10 )
      {
        v8 = sub_1803B3388(a1, a2, &stru_1805F47A8, &ppv, &psz);
        if ( v8 >= 0 )
        {
          if ( a3 != 1 )
            v4 = a3;
          v8 = (*(__int64 (__fastcall **)(void *, LPCWSTR, _QWORD, STRRET *))(*(_QWORD *)ppv + 88LL))(ppv, psz, v4, a4);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          CoTaskMemFree((LPVOID)psz);
        }
      }
    }
  }
  return (unsigned int)v8;
}
