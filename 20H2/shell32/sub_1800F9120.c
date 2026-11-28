/*
 * XREFs of sub_1800F9120 @ 0x1800F9120
 * Callers:
 *     sub_1800F9438 @ 0x1800F9438 (sub_1800F9438.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800E20D8 @ 0x1800E20D8 (sub_1800E20D8.c)
 *     sub_1800F8794 @ 0x1800F8794 (sub_1800F8794.c)
 *     sub_1800F9220 @ 0x1800F9220 (sub_1800F9220.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F9120(__int64 a1)
{
  int v2; // ebx
  _DWORD *v3; // rax
  void *ppv; // [rsp+30h] [rbp-238h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-230h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = sub_1800F9220();
  if ( v2 >= 0 )
  {
    v3 = *(_DWORD **)(a1 + 16);
    if ( !(v3 ? *v3 : 0) )
    {
      v2 = sub_1800F8794(1, (char *)pszName);
      if ( v2 >= 0 )
      {
        v2 = SHParseDisplayName(pszName, 0LL, &ppidl, 0, 0LL);
        if ( v2 >= 0 )
        {
          v2 = SHBindToObject(0LL, ppidl, 0LL, &stru_1805F4748, &ppv);
          if ( v2 >= 0 )
          {
            v2 = sub_1800E20D8(a1, (__int64)ppv);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CoTaskMemFree(ppidl);
        }
      }
    }
  }
  return (unsigned int)v2;
}
