/*
 * XREFs of ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x1803A3C28
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18007FF10 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18008E970 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::_InitLVFooter(CListViewHost *this, struct IListViewFooter *a2)
{
  __int64 result; // rax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)a2 + 64LL))(a2);
  if ( (int)result >= 0 )
  {
    LoadStringW(g_hinst, 0x5B4Bu, Buffer, 260);
    result = (*(__int64 (__fastcall **)(struct IListViewFooter *, WCHAR *))(*(_QWORD *)a2 + 48LL))(a2, Buffer);
    if ( (int)result >= 0 )
    {
      Shell_GetImageLists(0LL, &phimlSmall);
      return (*(__int64 (__fastcall **)(_QWORD, __int64, HIMAGELIST))(**((_QWORD **)this + 108) + 48LL))(
               *((_QWORD *)this + 108),
               4LL,
               phimlSmall);
    }
  }
  return result;
}
