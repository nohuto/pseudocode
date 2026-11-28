/*
 * XREFs of sub_1800E9C80 @ 0x1800E9C80
 * Callers:
 *     SHAddDefaultPropertiesByExt @ 0x1800E9230 (SHAddDefaultPropertiesByExt.c)
 *     sub_180281774 @ 0x180281774 (sub_180281774.c)
 *     sub_18040C1EC @ 0x18040C1EC (sub_18040C1EC.c)
 *     sub_18040FB80 @ 0x18040FB80 (sub_18040FB80.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E9C80(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  int v6; // ebx
  HLOCAL v7; // rsi
  __int64 v8; // rdi
  unsigned int v9; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, &v12);
  if ( v6 >= 0 )
  {
    hMem = 0LL;
    if ( is_mul_ok(v12, 0x14uLL) )
    {
      v6 = sub_1800A6D5C(v12, 64, 20LL * v12, &hMem);
      if ( v6 >= 0 )
      {
        v7 = hMem;
        v8 = 0LL;
        while ( 1 )
        {
          v9 = v12;
          if ( (unsigned int)v8 >= v12 )
            break;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, HLOCAL *))(*(_QWORD *)a1 + 32LL))(
                 a1,
                 (unsigned int)v8,
                 &stru_1805F6C38,
                 &hMem);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(HLOCAL, __int64))(*(_QWORD *)hMem + 24LL))(hMem, (__int64)v7 + 20 * v8);
            (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
          }
          v8 = (unsigned int)(v8 + 1);
          if ( v6 < 0 )
          {
            v9 = v12;
            break;
          }
        }
        if ( v6 >= 0 )
        {
          *a3 = v9;
          *a2 = v7;
          v7 = 0LL;
        }
        LocalFree(v7);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v6;
}
