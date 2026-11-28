/*
 * XREFs of sub_1802649E0 @ 0x1802649E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F20B0 @ 0x1804F20B0 (sub_1804F20B0.c)
 */

__int64 __fastcall sub_1802649E0(IUnknown *a1, __int64 a2)
{
  int v3; // eax
  HRESULT v4; // ebx
  int v5; // r9d
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  int v8[2]; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  int v11[4]; // [rsp+50h] [rbp-20h] BYREF

  if ( a2 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, v8);
  else
    v3 = sub_1800D53EC(a1, 0LL, v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v4 = IUnknown_QueryService(a1, &CLSID_ICommandButtonInfo, &stru_18060E730, &ppvOut);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v10);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v11);
        if ( v4 >= 0 )
        {
          v4 = sub_1804F20B0(v8[0], (int)v11, (int)a1, v5, &ppv);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v10);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v8 + 16LL))(*(_QWORD *)v8);
  }
  return (unsigned int)v4;
}
