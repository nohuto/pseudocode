/*
 * XREFs of sub_1802974F4 @ 0x1802974F4
 * Callers:
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802983F4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 */

__int64 __fastcall sub_1802974F4(__int64 a1, char **a2)
{
  HANDLE *v2; // rsi
  void *v4; // rbx
  DWORD v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int ZName; // ebx
  int v10; // edx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  LPDWORD lpdwindex; // [rsp+20h] [rbp-38h]
  DWORD dwindex; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (HANDLE *)(a1 + 2104);
  *a2 = 0LL;
  v4 = *(void **)(a1 + 2104);
  if ( !v4 || (v6 = WaitForSingleObjectEx(*(HANDLE *)(a1 + 2104), 0, 0), v6 == 258) )
  {
    ZName = UnDecorator::getZName(a1);
    if ( ZName >= 0 )
    {
      ZName = CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v2, &dwindex);
      if ( ZName >= 0 )
        goto LABEL_11;
      v10 = 944;
    }
    else
    {
      v10 = 941;
    }
LABEL_8:
    sub_18006CA9C(
      (int)retaddr,
      v10,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
      ZName);
    return (unsigned int)ZName;
  }
  if ( v6 || WaitForSingleObjectEx(v4, 0, 0) )
  {
    sub_1801B9FAC((int)retaddr, 2561, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
LABEL_11:
  v12 = *(const WCHAR **)(a1 + 2096);
  if ( v12 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( v12[v13] );
    ZName = sub_180062A10(v8, v7, v12, v13, (__int64)lpdwindex, a2);
    if ( ZName < 0 )
    {
      v10 = 949;
      goto LABEL_8;
    }
  }
  return 0LL;
}
