/*
 * XREFs of sub_18040A150 @ 0x18040A150
 * Callers:
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18040A150(IUnknown *a1, LPITEMIDLIST *a2)
{
  signed int v3; // ebx
  __int64 v4; // r8
  WCHAR *v5; // rcx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  __int64 v8; // r8
  LPVOID pv; // [rsp+20h] [rbp-238h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-230h] BYREF
  WCHAR pszName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(a1, &stru_1805F6420, &stru_1805F6420, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 104LL))(ppvOut, &pv);
    if ( v3 >= 0 )
    {
      v4 = 260LL;
      v5 = pszName;
      do
      {
        if ( v4 == -2147483386 )
          break;
        v6 = *(WCHAR *)((char *)v5 + (char *)L"x" - (char *)pszName);
        if ( !v6 )
          break;
        *v5++ = v6;
        --v4;
      }
      while ( v4 );
      v7 = v5 - 1;
      if ( v4 )
        v7 = v5;
      *v7 = 0;
      v3 = v4 == 0 ? 0x8007007A : 0;
      if ( v4 )
      {
        v3 = sub_18007B840(pszName, 260LL, (__int64)pv);
        if ( v3 >= 0 )
          v3 = sub_1800BABF0(pszName, 0LL, v8, a2);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
