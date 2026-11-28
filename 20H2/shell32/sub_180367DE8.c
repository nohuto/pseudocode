/*
 * XREFs of sub_180367DE8 @ 0x180367DE8
 * Callers:
 *     sub_180366B78 @ 0x180366B78 (sub_180366B78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180367F98 @ 0x180367F98 (sub_180367F98.c)
 *     sub_180369EB0 @ 0x180369EB0 (sub_180369EB0.c)
 */

__int64 __fastcall sub_180367DE8(__int64 a1, __int64 a2, __int64 a3, const IID *a4, _QWORD *a5)
{
  HRESULT v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-30h] BYREF
  int v14; // [rsp+48h] [rbp-28h] BYREF
  IID rclsid; // [rsp+50h] [rbp-20h] BYREF

  *a5 = 0LL;
  v7 = sub_180367F98(a1, &stru_1805F6110, &v12);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, IID *, __int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &rclsid, 16LL, &v14);
    if ( v7 >= 0 )
    {
      if ( v14 != 16 )
        v7 = -2147467259;
      if ( v7 >= 0 )
      {
        if ( (unsigned __int8)sub_180369EB0(v8, a2, v9, &rclsid) )
        {
          v7 = CoCreateInstance(&rclsid, 0LL, 0x415u, a4, &ppv);
          if ( v7 >= 0 )
          {
            v7 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_1805FFB48, &v11);
            if ( v7 >= 0 )
            {
              v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, v12);
              if ( v7 >= 0 )
                v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, a4, a5);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          v7 = -2147024809;
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
