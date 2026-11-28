/*
 * XREFs of sub_18055FEAC @ 0x18055FEAC
 * Callers:
 *     sub_18032A5E8 @ 0x18032A5E8 (sub_18032A5E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_18055FEAC(__int64 a1, void *a2)
{
  bool v2; // zf
  char v4; // bl
  LPVOID ppv; // [rsp+30h] [rbp-238h] BYREF
  __int64 v7; // [rsp+38h] [rbp-230h] BYREF
  _BYTE v8[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = *(_DWORD *)a1 == 2;
  ppv = a2;
  v4 = 1;
  if ( v2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    else if ( CoCreateInstance(&stru_180602000, 0LL, 1u, &stru_1806000D8, &ppv) < 0 )
    {
      return 0;
    }
    if ( (**(int (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805F2DE8, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, 0x2000LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( (*(int (__fastcall **)(LPVOID, _QWORD, _BYTE *, __int64))(*(_QWORD *)ppv + 32LL))(
           ppv,
           *(_QWORD *)(a1 + 8),
           v8,
           260LL) < 0 )
      v4 = 0;
    (*(void (**)(void))(*(_QWORD *)ppv + 16LL))();
  }
  return v4;
}
