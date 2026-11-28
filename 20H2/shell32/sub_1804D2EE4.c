/*
 * XREFs of sub_1804D2EE4 @ 0x1804D2EE4
 * Callers:
 *     sub_1804E8DC4 @ 0x1804E8DC4 (sub_1804E8DC4.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804D2EE4(__int64 a1, IPropertyBag *a2, _DWORD *a3, _DWORD *a4)
{
  wchar_t **v7; // rdi
  int v8; // ebx
  __int64 v9; // r13
  unsigned int v10; // ebp
  wchar_t **v11; // r12
  HRESULT v12; // eax
  int v13; // ecx
  _DWORD *v14; // rbx
  signed int v15; // edi
  BOOL value; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v18; // [rsp+38h] [rbp-F0h]
  IPropertyBag *propBag; // [rsp+40h] [rbp-E8h]
  WCHAR propName[64]; // [rsp+50h] [rbp-D8h] BYREF

  propBag = a2;
  if ( !a3 || !a4 )
    return 2147500035LL;
  *a3 = 0;
  v7 = off_1805DA400;
  v8 = 0;
  v9 = 1323LL;
  do
  {
    if ( (__int64)v7 > (__int64)off_1805DA408 )
      break;
    v18 = 0LL;
    v10 = 0;
    v11 = &off_1805DA348;
    while ( v10 < 6 )
    {
      v8 = sub_180056860((char *)propName, 59LL, (const char *)L"%s%s", *v7, *v11);
      if ( v8 >= 0 )
      {
        v12 = PSPropertyBag_ReadBOOL(propBag, propName, &value);
        v13 = value;
        if ( v12 < 0 )
          v13 = 0;
        value = v13;
        if ( *(_DWORD *)(a1 + 4 * (v9 + v18)) != v13 )
        {
          *a3 = 1;
          break;
        }
      }
      ++v18;
      ++v10;
      v11 += 4;
      if ( v8 < 0 )
        break;
    }
    ++v7;
    v9 += 6LL;
  }
  while ( v8 >= 0 );
  *a4 = 0;
  v14 = (_DWORD *)(a1 + 536);
  v15 = 0;
  while ( v14[131] == *v14 && !StrCmpIW((PCWSTR)(a1 + 1048LL * v15 + 540), (PCWSTR)(1048LL * v15 + a1 + 16)) )
  {
    ++v15;
    v14 += 262;
    if ( (unsigned int)v15 >= 5 )
      goto LABEL_22;
  }
  *a4 = 1;
LABEL_22:
  if ( *(_DWORD *)(a1 + 5364) )
    *a3 = 1;
  return 0LL;
}
