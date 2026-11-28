/*
 * XREFs of sub_1800E31F0 @ 0x1800E31F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C06C @ 0x18008C06C (sub_18008C06C.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800E3370 @ 0x1800E3370 (sub_1800E3370.c)
 *     sub_1800E34E0 @ 0x1800E34E0 (sub_1800E34E0.c)
 *     sub_1800E37B4 @ 0x1800E37B4 (sub_1800E37B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E31F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, LPVOID *a6, _DWORD *a7)
{
  int v10; // ebx
  unsigned int v11; // eax
  __int64 v13; // [rsp+40h] [rbp-68h] BYREF
  __int64 v14; // [rsp+48h] [rbp-60h] BYREF
  LPVOID v15; // [rsp+50h] [rbp-58h] BYREF
  WCHAR pszSrc; // [rsp+58h] [rbp-50h] BYREF

  v10 = -2147024809;
  if ( a6 )
  {
    if ( a4 )
    {
      v13 = a4;
      *a6 = 0LL;
      v10 = sub_1800E37B4(&v13, &pszSrc, 4LL, 1LL);
      if ( v10 >= 0 )
      {
        v11 = StrToIntW(&pszSrc);
        switch ( v11 )
        {
          case 4u:
            v11 = 2;
            break;
          case 0xAu:
            v11 = 5;
            break;
          case 0xBu:
            v11 = 0;
            break;
        }
        v10 = sub_1800E3370(v11, a6);
        if ( v10 >= 0 )
        {
          if ( v13 )
          {
            v10 = sub_1800E34E0(a1, *a6, a3, &stru_1805F47A8, &v14);
            if ( v10 < 0 )
              goto LABEL_19;
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD, LPVOID *, _DWORD *))(*(_QWORD *)v14 + 24LL))(
                    v14,
                    a2,
                    a3,
                    v13,
                    0LL,
                    &v15,
                    a7);
            if ( v10 >= 0 )
              v10 = sub_18008C06C(*a6, v15, a6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            if ( v10 < 0 )
LABEL_19:
              sub_1800B6BDC((volatile __int64 *)a6, 0LL);
          }
          else if ( a7 && *a7 && *a6 )
          {
            *a7 &= 0xA0000004;
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
