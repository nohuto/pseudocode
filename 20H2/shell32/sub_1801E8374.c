/*
 * XREFs of sub_1801E8374 @ 0x1801E8374
 * Callers:
 *     sub_1801F7B50 @ 0x1801F7B50 (sub_1801F7B50.c)
 *     sub_18033C384 @ 0x18033C384 (sub_18033C384.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800691AC @ 0x1800691AC (sub_1800691AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FACA0 @ 0x1801FACA0 (sub_1801FACA0.c)
 */

__int64 __fastcall sub_1801E8374(
        LPCITEMIDLIST pidl,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, void **),
        __int64 a3,
        _QWORD *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  LPITEMIDLIST ID; // rax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
    v7 = (**a2)(a2, &stru_1805FCBF8, &ppv);
  else
    v7 = SHBindToObject(0LL, pidl, 0LL, &stru_1805FCBF8, &ppv);
  if ( v7 < 0 )
  {
    ID = ILFindLastID(pidl);
    return (unsigned int)sub_1800691AC((__int64)ID, a3, a4);
  }
  else
  {
    v8 = sub_1801FACA0(pidl, a3, 0LL, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v8;
}
