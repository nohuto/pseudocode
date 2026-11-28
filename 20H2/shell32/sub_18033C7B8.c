/*
 * XREFs of sub_18033C7B8 @ 0x18033C7B8
 * Callers:
 *     sub_18033C43C @ 0x18033C43C (sub_18033C43C.c)
 * Callees:
 *     sub_18001124C @ 0x18001124C (sub_18001124C.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18033C9B8 @ 0x18033C9B8 (sub_18033C9B8.c)
 *     sub_18033CE78 @ 0x18033CE78 (sub_18033CE78.c)
 *     sub_180511CA4 @ 0x180511CA4 (sub_180511CA4.c)
 */

__int64 __fastcall sub_18033C7B8(__int64 a1, __int64 a2, void **a3)
{
  HRESULT v5; // ebx
  ITEMIDLIST *pidl; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_18033C9B8();
  if ( v5 >= 0 )
  {
    v5 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 104), 0LL, &stru_1805FCBF8, &ppv);
    if ( v5 >= 0 )
    {
      v5 = sub_18033CE78(a1, &v8);
      if ( v5 >= 0 )
      {
        v5 = sub_180511CA4(*(void **)(a1 + 104));
        if ( v5 >= 0 )
        {
          if ( (unsigned int)sub_18001124C(a1 + 8) )
            v5 = SHBindToObject(0LL, pidl, 0LL, &stru_1805FCBF8, a3);
          else
            v5 = -2147467259;
          CoTaskMemFree(pidl);
        }
        sub_180071A98(&v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
