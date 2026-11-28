/*
 * XREFs of sub_1803A1C9C @ 0x1803A1C9C
 * Callers:
 *     sub_180461430 @ 0x180461430 (sub_180461430.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803A1AB0 @ 0x1803A1AB0 (sub_1803A1AB0.c)
 */

__int64 __fastcall sub_1803A1C9C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // edi
  __int64 v9; // r9
  unsigned int i; // ebx
  __int64 v12; // [rsp+50h] [rbp-39h] BYREF
  __int64 v13; // [rsp+58h] [rbp-31h] BYREF
  __int64 v14; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v15; // [rsp+68h] [rbp-21h] BYREF
  int v16; // [rsp+6Ch] [rbp-1Dh] BYREF
  unsigned int v17; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v18[24]; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+7h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, a2, &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 40LL))(a1, a2, &v17);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a3 + 40LL))(a3, a4, &v16);
      if ( v8 >= 0 )
      {
        v9 = v17 | 2;
        if ( (((unsigned __int8)v17 ^ (unsigned __int8)v16) & 2) == 0 )
          v9 = v17;
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, unsigned int))(*(_QWORD *)a3 + 152LL))(
               a3,
               a4,
               v14,
               v9,
               v17);
        if ( v8 >= 0 )
        {
          sub_1803A1AB0(a3, a4);
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 80LL))(
                 a1,
                 0LL,
                 a2,
                 0LL,
                 0LL,
                 0,
                 &stru_1805F8C98,
                 &v12) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, _QWORD, _QWORD, _DWORD, const IID *, __int64 *))(*(_QWORD *)a3 + 80LL))(
                   a3,
                   0LL,
                   a4,
                   0LL,
                   0LL,
                   0,
                   &stru_1805F4710,
                   &v13) < 0 )
            {
              (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)a3 + 160LL))(a3, 0LL, a4, v12);
            }
            else
            {
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v15) >= 0 )
              {
                for ( i = 0; i < v15; ++i )
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, i, v18) >= 0
                    && (*(int (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, v18, &pvar) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)v13 + 48LL))(v13, v18, &pvar);
                    PropVariantClear(&pvar);
                  }
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
