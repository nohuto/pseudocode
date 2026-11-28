/*
 * XREFs of sub_1801BEF48 @ 0x1801BEF48
 * Callers:
 *     sub_1801BF874 @ 0x1801BF874 (sub_1801BF874.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BF5F8 @ 0x1801BF5F8 (sub_1801BF5F8.c)
 */

__int64 __fastcall sub_1801BEF48(IStream *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  HRESULT v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  IID pv; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0LL;
  v8 = IStream_Read(a1, &pv, 0x10u);
  if ( v8 >= 0 )
  {
    if ( (unsigned int)sub_1801BF5F8(v7, v6, &pv) )
    {
      v8 = CoCreateInstance(&pv, 0LL, 0x415u, &stru_1805FABD0, &ppv);
      if ( v8 >= 0 )
      {
        v8 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805FFB48, &v10);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v10 + 40LL))(v10, a1);
          if ( v8 >= 0 )
            v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &stru_1805FABD0, a5);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v8;
}
