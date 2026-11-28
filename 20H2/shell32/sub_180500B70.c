/*
 * XREFs of sub_180500B70 @ 0x180500B70
 * Callers:
 *     sub_180500600 @ 0x180500600 (sub_180500600.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18050FB5C @ 0x18050FB5C (sub_18050FB5C.c)
 */

__int64 __fastcall sub_180500B70(__int64 a1, IUnknown *a2, int a3)
{
  __int64 result; // rax
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  LPITEMIDLIST v9; // [rsp+48h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  if ( SHGetIDListFromObject(a2, &ppidl) >= 0 )
  {
    PathGetDriveNumberA((LPCSTR)ppidl);
    CoTaskMemFree(ppidl);
  }
  result = sub_1800D0310(0, a2, 1u, (__int64)&v7);
  if ( (int)result >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &unk_1805F45B8,
           &unk_1805F6280,
           &v10) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v10 + 48LL))(v10, &punk) >= 0 )
      {
        if ( SHGetIDListFromObject(punk, &v9) >= 0 )
        {
          PathGetDriveNumberA((LPCSTR)v9);
          CoTaskMemFree(v9);
        }
        if ( a3 )
          sub_18050FB5C(sub_1804F8080, v7);
        sub_18050FB5C(sub_1805013F0, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
