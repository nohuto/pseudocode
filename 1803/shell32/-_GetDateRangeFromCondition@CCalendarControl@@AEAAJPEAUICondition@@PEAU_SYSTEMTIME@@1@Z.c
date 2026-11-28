/*
 * XREFs of ?_GetDateRangeFromCondition@CCalendarControl@@AEAAJPEAUICondition@@PEAU_SYSTEMTIME@@1@Z @ 0x18015AA48
 * Callers:
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x18015B578 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCalendarControl::_GetDateRangeFromCondition(
        CCalendarControl *this,
        struct ICondition *a2,
        struct _SYSTEMTIME *a3,
        struct _SYSTEMTIME *a4)
{
  HRESULT Error; // ebx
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

  *(_QWORD *)&a3->wYear = 0LL;
  *(_QWORD *)&a3->wHour = 0LL;
  *(_QWORD *)&a4->wYear = 0LL;
  *(_QWORD *)&a4->wHour = 0LL;
  Error = -2147024809;
  if ( ((int (__fastcall *)(struct ICondition *, int *))a2->lpVtbl->GetConditionType)(a2, &v16) >= 0
    && !v16
    && ((int (__fastcall *)(struct ICondition *, GUID *, __int64 *))a2->lpVtbl->GetSubConditions)(
         a2,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v12) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v17) >= 0 && v17 == 2 )
    {
      Error = 0;
      lpSystemTime[0] = a3;
      v8 = 0LL;
      lpSystemTime[1] = a4;
      do
      {
        if ( (unsigned int)v8 >= 2 )
          break;
        Error = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                  v12,
                  (unsigned int)v8,
                  &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
                  &v13);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, PROPVARIANT *))(*(_QWORD *)v13 + 128LL))(
                    v13,
                    0LL,
                    &v14,
                    &propvar);
          if ( Error >= 0 )
          {
            Error = PropVariantToFileTime(&propvar, 1, &pftOut);
            if ( Error >= 0 )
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
                  Error = 0;
                else
                  Error = ResultFromKnownLastError();
              }
              else
              {
                Error = -2147024809;
              }
            }
            PropVariantClear(&propvar);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( Error >= 0 );
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)Error;
}
