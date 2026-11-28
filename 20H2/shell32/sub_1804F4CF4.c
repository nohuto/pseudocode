/*
 * XREFs of sub_1804F4CF4 @ 0x1804F4CF4
 * Callers:
 *     sub_1804F4420 @ 0x1804F4420 (sub_1804F4420.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F4338 @ 0x1804F4338 (sub_1804F4338.c)
 *     sub_1804F4F24 @ 0x1804F4F24 (sub_1804F4F24.c)
 *     sub_1804F537C @ 0x1804F537C (sub_1804F537C.c)
 *     sub_1804F554C @ 0x1804F554C (sub_1804F554C.c)
 *     sub_1804F5AD8 @ 0x1804F5AD8 (sub_1804F5AD8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804F4CF4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  int v17; // [rsp+40h] [rbp-18h] BYREF

  v10 = sub_1804F537C();
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v10 = sub_1804F4338(v9, v8, v11, v12, &v16);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, a2);
      if ( v10 >= 0 )
      {
        while ( v10 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 48LL))(v16, &v17);
          if ( v13 )
          {
            v10 = v13;
            if ( v13 >= 0 )
            {
              v10 = sub_1804F4F24(a1);
              if ( v10 >= 0 )
                v10 = (***(__int64 (__fastcall ****)(_QWORD, __int64, __int64))(a1 + 24))(*(_QWORD *)(a1 + 24), a3, a4);
            }
            break;
          }
          if ( v17 == 1 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, PCWSTR *, _QWORD))(*(_QWORD *)v16 + 104LL))(v16, &psz1, 0LL);
            if ( v10 >= 0 )
            {
              if ( !UrlCompareW(psz1, L"http://a9.com/-/spec/opensearch/1.1", 1) )
                v10 = sub_1804F5AD8(a1, v16);
              if ( !UrlCompareW(psz1, L"http://schemas.microsoft.com/opensearchext/2009", 1) )
                v10 = sub_1804F554C(a1, v16);
            }
          }
        }
      }
    }
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v10;
}
