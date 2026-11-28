/*
 * XREFs of sub_1804FDAD0 @ 0x1804FDAD0
 * Callers:
 *     sub_1804FFBC4 @ 0x1804FFBC4 (sub_1804FFBC4.c)
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804FDAD0(UINT uID, UINT a2, __int64 a3, __int64 a4)
{
  HRESULT v7; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v11[264]; // [rsp+250h] [rbp-238h] BYREF

  ppv = 0LL;
  v7 = CoCreateInstance(&stru_1805F5210, 0LL, 1u, &stru_18060E3A8, &ppv);
  if ( v7 >= 0 )
  {
    if ( !LoadStringW(hInstance, uID, Buffer, 260) )
    {
LABEL_3:
      v7 = -2147467259;
LABEL_10:
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v7;
    }
    v7 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv + 40LL))(ppv, Buffer);
    if ( v7 < 0 )
      goto LABEL_10;
    if ( a2 != 4096 )
    {
      if ( !LoadStringW(hInstance, a2, v11, 260) )
        goto LABEL_3;
      v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, WCHAR *, __int64, _QWORD))(*(_QWORD *)ppv + 80LL))(
             ppv,
             0LL,
             v11,
             1LL,
             0LL);
    }
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64))ppv)(ppv, &stru_18060E3A8, a4);
    goto LABEL_10;
  }
  return (unsigned int)v7;
}
