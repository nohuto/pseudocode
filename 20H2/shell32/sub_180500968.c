/*
 * XREFs of sub_180500968 @ 0x180500968
 * Callers:
 *     sub_180501210 @ 0x180501210 (sub_180501210.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025C2FC @ 0x18025C2FC (sub_18025C2FC.c)
 *     sub_18025FD94 @ 0x18025FD94 (sub_18025FD94.c)
 */

__int64 __fastcall sub_180500968(__int64 a1)
{
  int *v1; // rdi
  const ITEMIDLIST *v2; // rcx
  HRESULT v3; // ebx
  int v4; // eax
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v1 = (int *)(a1 + 48);
  v2 = *(const ITEMIDLIST **)(a1 + 32);
  *v1 = 0;
  v3 = SHCreateItemFromIDList(v2, &stru_1805F46A0, &ppv);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)sub_18025C2FC((__int64)ppv, v1) || (unsigned int)sub_18025FD94((__int64)ppv, 0) )
    {
      v3 = 0;
    }
    else
    {
      v3 = 1;
      if ( *v1 == 1
        && (*(int (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &unk_1805F4668,
             &stru_1805F47A8,
             &v7) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, 96LL, &v8);
        if ( v4 )
        {
          if ( v4 == -2147024891 )
            *v1 = 4;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v3;
}
