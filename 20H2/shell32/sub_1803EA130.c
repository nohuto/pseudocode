/*
 * XREFs of sub_1803EA130 @ 0x1803EA130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803EC764 @ 0x1803EC764 (sub_1803EC764.c)
 *     sub_1803EF444 @ 0x1803EF444 (sub_1803EF444.c)
 *     sub_1805219D4 @ 0x1805219D4 (sub_1805219D4.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803EA130(__int64 a1, LPWSTR *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // esi
  unsigned __int16 v8; // r8
  WCHAR *v9; // rax
  void *v10; // rbx
  void *v12; // [rsp+20h] [rbp-39h]
  void *v13; // [rsp+30h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-21h] BYREF
  WCHAR v15[40]; // [rsp+40h] [rbp-19h] BYREF

  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 20) - 45LL;
  if ( *(_QWORD *)(a1 + 20) == 45LL )
    v5 = *(_QWORD *)(a1 + 28);
  if ( !v5 )
  {
    a3 = 0LL;
    return (unsigned int)sub_1803EF444(a1, a2, a3);
  }
  v6 = *(_QWORD *)(a1 + 20) - 46LL;
  if ( *(_QWORD *)(a1 + 20) == 46LL )
    v6 = *(_QWORD *)(a1 + 28);
  if ( !v6 )
  {
    LOBYTE(a3) = 1;
    return (unsigned int)sub_1803EF444(a1, a2, a3);
  }
  v13 = 0LL;
  CoTaskMemFree(0LL);
  v7 = sub_180019B04(
         hInstance,
         *(unsigned int *)(a1 + 44),
         v8,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
         v12,
         (char *)&v13);
  if ( v7 < 0 )
  {
    v10 = v13;
  }
  else if ( *(_DWORD *)(a1 + 48) )
  {
    if ( (*(_BYTE *)(a1 + 48) & 0x20) != 0 )
    {
      sub_180021464(*(unsigned int *)(a1 + 56), v15, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      v10 = v13;
      v7 = ((__int64 (__fastcall *)(__int64, void *, _QWORD, _QWORD, HLOCAL *, WCHAR *, _DWORD))sub_1805219D4)(
             1280LL,
             v13,
             0LL,
             0LL,
             &hMem,
             v15,
             (_DWORD)v13);
      if ( v7 >= 0 )
        v7 = SHStrDupW((LPCWSTR)hMem, a2);
      LocalFree(hMem);
    }
    else
    {
      v10 = v13;
      v7 = sub_1803EC764(a1, v13, a2);
    }
  }
  else
  {
    v9 = (WCHAR *)v13;
    v10 = 0LL;
    v13 = 0LL;
    *a2 = v9;
  }
  CoTaskMemFree(v10);
  return (unsigned int)v7;
}
