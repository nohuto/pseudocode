/*
 * XREFs of sub_180430EDC @ 0x180430EDC
 * Callers:
 *     sub_180065B20 @ 0x180065B20 (sub_180065B20.c)
 * Callees:
 *     Shell_GetImageLists @ 0x1800C21B0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180430EDC(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2);
  if ( (int)result >= 0 )
  {
    LoadStringW(hInstance, 0x5B4Bu, Buffer, 260);
    result = (*(__int64 (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)a2 + 48LL))(a2, Buffer);
    if ( (int)result >= 0 )
    {
      Shell_GetImageLists(0LL, &phimlSmall);
      return (*(__int64 (__fastcall **)(_QWORD, __int64, HIMAGELIST))(**(_QWORD **)(a1 + 880) + 48LL))(
               *(_QWORD *)(a1 + 880),
               4LL,
               phimlSmall);
    }
  }
  return result;
}
