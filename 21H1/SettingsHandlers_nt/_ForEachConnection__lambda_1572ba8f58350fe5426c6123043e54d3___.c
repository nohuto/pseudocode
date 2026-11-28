/*
 * XREFs of _ForEachConnection__lambda_1572ba8f58350fe5426c6123043e54d3___ @ 0x18020533C
 * Callers:
 *     ?GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z @ 0x1802050B4 (-GetNetworkFromInterfaceId@@YAJAEBU_GUID@@PEAPEAUINetwork@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ForEachConnection__lambda_1572ba8f58350fe5426c6123043e54d3_(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-18h] BYREF

  v2 = *a1;
  v12 = 0LL;
  result = (_QWORD *)(*(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 72))(a1, &v12);
  if ( (int)result >= 0 )
  {
    v11 = 0;
    v5 = 0LL;
    v10 = 0LL;
    while ( 1 )
    {
      v6 = v12;
      if ( v5 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v6 + 64LL))(
                           v6,
                           1LL,
                           &v10,
                           &v11);
      if ( (_DWORD)result || v11 != 1 )
        break;
      v7 = v10;
      if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 96LL))(v10, v13) >= 0
        && v13[0] == *a2
        && v13[1] == a2[1] )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        result = (_QWORD *)a2[2];
        *result = v7;
        break;
      }
      v5 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        v5 = v10;
      }
    }
    v8 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      result = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  v9 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return result;
}
