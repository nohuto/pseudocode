/*
 * XREFs of sub_1802F549C @ 0x1802F549C
 * Callers:
 *     sub_1802F72F0 @ 0x1802F72F0 (sub_1802F72F0.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F549C(__int64 a1)
{
  HRESULT v2; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  v2 = SHGetKnownFolderIDList_0(&stru_1805F99A8, 0, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHBindToObject(0LL, ppidl, 0LL, &stru_1805F47A8, &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD, const IID *, __int64))(*(_QWORD *)ppv + 64LL))(
             ppv,
             *(_QWORD *)(a1 + 48),
             &stru_1805F6698,
             a1 + 16);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
