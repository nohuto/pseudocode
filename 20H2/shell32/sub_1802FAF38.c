/*
 * XREFs of sub_1802FAF38 @ 0x1802FAF38
 * Callers:
 *     sub_1802FA0D4 @ 0x1802FA0D4 (sub_1802FA0D4.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F7584 @ 0x1802F7584 (sub_1802F7584.c)
 *     sub_1802F95F0 @ 0x1802F95F0 (sub_1802F95F0.c)
 *     sub_1802F9668 @ 0x1802F9668 (sub_1802F9668.c)
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 *     sub_1802FB268 @ 0x1802FB268 (sub_1802FB268.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FAF38(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r14
  int v7; // eax
  int v8; // ebx
  LPVOID v9; // rax
  volatile signed __int32 *v10; // rdi
  _QWORD *v11; // rax
  __int16 v13; // [rsp+20h] [rbp-38h] BYREF
  char *v14; // [rsp+28h] [rbp-30h]
  LPVOID v15; // [rsp+38h] [rbp-20h]
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v5 = (int)a2;
  if ( a3 )
    v7 = sub_1802F9668(a3, a2, (__int64)&ppv);
  else
    v7 = PSCreateMemoryPropertyStore(&stru_1805F4710, &ppv);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (int)v5 < 0 )
    {
      v13 = 31;
      v14 = (char *)(a1 + 1250);
      (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &rpkey, &v13);
      v13 = 31;
      v14 = (char *)(a1 + 1770);
      (*(void (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_18060C120, &v13);
      v13 = 31;
      v14 = (char *)(a1 + 2290);
      (*(void (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180602390, &v13);
    }
    else
    {
      v9 = sub_180040F50(0xB38uLL);
      v15 = v9;
      if ( v9 )
        v10 = (volatile signed __int32 *)sub_1802F7584((__int64)v9);
      else
        v10 = 0LL;
      if ( !v10 )
      {
        v8 = -2147024882;
LABEL_18:
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        return (unsigned int)v8;
      }
      v11 = (_QWORD *)sub_1800A7B40(*(int **)(a1 + 96), v5);
      v8 = sub_1802FB268(v10, a1, *v11);
      if ( v8 >= 0 )
      {
        v8 = sub_1802FA544((__int64)v10);
        if ( v8 >= 0 )
        {
          v13 = 31;
          v14 = (char *)v10 + 1250;
          (*(void (__fastcall **)(void *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &rpkey, &v13);
          v13 = 31;
          v14 = (char *)v10 + 1770;
          (*(void (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_18060C120, &v13);
          v13 = 31;
          v14 = (char *)v10 + 2290;
          (*(void (__fastcall **)(void *, void *, __int16 *))(*(_QWORD *)ppv + 48LL))(ppv, &unk_180602390, &v13);
        }
      }
      sub_1802F95F0(v10);
    }
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_1805F4710, a4);
    goto LABEL_18;
  }
  return (unsigned int)v8;
}
