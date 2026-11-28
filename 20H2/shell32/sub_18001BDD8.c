/*
 * XREFs of sub_18001BDD8 @ 0x18001BDD8
 * Callers:
 *     sub_18001BD04 @ 0x18001BD04 (sub_18001BD04.c)
 *     sub_18001BD78 @ 0x18001BD78 (sub_18001BD78.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18001BDD8(__int64 a1, unsigned int a2, unsigned int a3, const PROPVARIANT *a4, __int64 a5)
{
  HRESULT v7; // ebx
  HLOCAL v9; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp-81h] BYREF
  HLOCAL Src; // [rsp+38h] [rbp-79h] BYREF
  PWSTR ppszDisplay; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v13[128]; // [rsp+50h] [rbp-61h] BYREF

  *(_OWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  sub_180021464(a3, v13, 64LL);
  hMem = 0LL;
  LocalFree(0LL);
  v7 = sub_18001BEA0(hInstance, a2, &hMem, v13);
  if ( v7 >= 0 )
  {
    if ( a4->vt )
    {
      ppszDisplay = 0LL;
      CoTaskMemFree(0LL);
      v7 = PSFormatForDisplayAlloc(&key, a4, PDFF_DEFAULT, &ppszDisplay);
      if ( v7 >= 0 )
      {
        Src = 0LL;
        v9 = hMem;
        LocalFree(0LL);
        v7 = sub_18001BEA0(hInstance, 38212LL, &Src, v9);
        if ( v7 >= 0 )
          v7 = sub_18007CB14(Src);
        LocalFree(Src);
      }
      CoTaskMemFree(ppszDisplay);
    }
    else
    {
      v7 = sub_18007CB14(hMem);
    }
  }
  LocalFree(hMem);
  return (unsigned int)v7;
}
