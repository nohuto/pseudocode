/*
 * XREFs of sub_1801C0F70 @ 0x1801C0F70
 * Callers:
 *     sub_1801C1B44 @ 0x1801C1B44 (sub_1801C1B44.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801C0F70(__int64 a1, __int64 a2, _SYSTEMTIME *a3, _SYSTEMTIME *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rdi
  int v9; // eax
  unsigned __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  int v14; // [rsp+40h] [rbp-19h] BYREF
  FILETIME pftOut; // [rsp+48h] [rbp-11h] BYREF
  int v16; // [rsp+50h] [rbp-9h] BYREF
  int v17; // [rsp+54h] [rbp-5h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-1h] BYREF
  LPSYSTEMTIME lpSystemTime[2]; // [rsp+70h] [rbp+17h]

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = -2147024809;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v16) >= 0
    && !v16
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_18060E110, &v12) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v17) >= 0 && v17 == 2 )
    {
      v7 = 0;
      lpSystemTime[0] = a3;
      v8 = 0LL;
      lpSystemTime[1] = a4;
      do
      {
        if ( (unsigned int)v8 >= 2 )
          break;
        v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 32LL))(
               v12,
               (unsigned int)v8,
               &unk_180603C10,
               &v13);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, PROPVARIANT *))(*(_QWORD *)v13 + 128LL))(
                 v13,
                 0LL,
                 &v14,
                 &propvar);
          if ( v7 >= 0 )
          {
            v7 = PropVariantToFileTime(&propvar, 1, &pftOut);
            if ( v7 >= 0 )
            {
              v9 = v14;
              if ( v14 == 3 )
              {
                v9 = 5;
                v10 = pftOut.dwLowDateTime + ((unsigned __int64)pftOut.dwHighDateTime << 32) - 864000000000LL;
                v14 = 5;
                pftOut.dwLowDateTime -= 711573504;
                pftOut.dwHighDateTime = HIDWORD(v10);
              }
              if ( !(_DWORD)v8 && v9 == 6 || (_DWORD)v8 == 1 && v9 == 5 )
              {
                if ( FileTimeToSystemTime(&pftOut, lpSystemTime[v8]) )
                  v7 = 0;
                else
                  v7 = sub_180036360();
              }
              else
              {
                v7 = -2147024809;
              }
            }
            PropVariantClear(&propvar);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( v7 >= 0 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v7;
}
