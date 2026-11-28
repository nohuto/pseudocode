/*
 * XREFs of sub_180360E60 @ 0x180360E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010965C @ 0x18010965C (sub_18010965C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180365284 @ 0x180365284 (sub_180365284.c)
 *     sub_18036576C @ 0x18036576C (sub_18036576C.c)
 *     sub_180365C60 @ 0x180365C60 (sub_180365C60.c)
 *     sub_180365CAC @ 0x180365CAC (sub_180365CAC.c)
 */

__int64 __fastcall sub_180360E60(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  unsigned int v10; // edi
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  __int64 v14; // [rsp+38h] [rbp-250h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = -2147467259;
  if ( !(unsigned int)sub_180365C60(a1, a3) )
  {
    v8 = sub_180365284(v9, a2, &pv, &v14);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, __int64))(*(_QWORD *)v14 + 144LL))(v14, pv, a3, a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      CoTaskMemFree(pv);
      if ( v8 >= 0 )
        return (unsigned int)v8;
    }
    if ( *(_DWORD *)(a1 + 104) == -1 )
      *(_DWORD *)(a1 + 104) = a3;
  }
  if ( (unsigned int)sub_180365C60(a1, a3) )
  {
    v10 = a3 - *(_DWORD *)(a1 + 104);
    *(_DWORD *)(a4 + 8) = 2;
    *(_BYTE *)(a4 + 16) = 0;
    if ( !a2 )
      return (unsigned int)sub_18010965C((__int64)hInstance, (__int64)&off_1805D62E0, 1u, v10, a4);
    if ( (int)sub_180365CAC(a2) >= 0 && !v10 )
    {
      v8 = sub_18036576C(a1, a2, psz);
      if ( v8 >= 0 )
      {
        *(_DWORD *)(a4 + 8) = 0;
        return (unsigned int)SHStrDupW(psz, (LPWSTR *)(a4 + 16));
      }
    }
  }
  return (unsigned int)v8;
}
