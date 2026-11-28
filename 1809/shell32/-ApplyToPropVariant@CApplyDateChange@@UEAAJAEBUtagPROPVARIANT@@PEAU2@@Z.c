/*
 * XREFs of ?ApplyToPropVariant@CApplyDateChange@@UEAAJAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x18019AAD0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     InitPropVariantFromFileTimeEx @ 0x18019F36C (InitPropVariantFromFileTimeEx.c)
 */

__int64 __fastcall CApplyDateChange::ApplyToPropVariant(
        CApplyDateChange *this,
        const struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3)
{
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // rcx
  FILETIME pftOut; // [rsp+20h] [rbp-40h] BYREF
  _SYSTEMTIME v9; // [rsp+28h] [rbp-38h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-28h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-18h] BYREF

  if ( a2->vt != 64 )
    goto LABEL_10;
  if ( PropVariantToFileTime(a2, 1, &pftOut) < 0 )
    goto LABEL_10;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&pftOut, &SystemTime) && ResultFromKnownLastError() < 0 )
    goto LABEL_10;
  if ( (*(_QWORD *)&v9.wYear = 0LL, *(_QWORD *)&v9.wHour = 0LL, !FileTimeToSystemTime((const FILETIME *)this + 4, &v9))
    && ResultFromKnownLastError() < 0
    || (v9.wHour = SystemTime.wHour,
        v9.wMinute = SystemTime.wMinute,
        v9.wSecond = SystemTime.wSecond,
        v9.wMilliseconds = SystemTime.wMilliseconds,
        !SystemTimeToFileTime(&v9, &FileTime))
    && ResultFromKnownLastError() < 0
    || (result = InitPropVariantFromFileTimeEx(&FileTime, v5, 257LL, a3), (int)result < 0) )
  {
LABEL_10:
    pftOut = (FILETIME)*((_QWORD *)this + 4);
    v7 = *((_QWORD *)this + 5) + *(_QWORD *)&pftOut;
    pftOut.dwLowDateTime += *((_DWORD *)this + 10);
    pftOut.dwHighDateTime = HIDWORD(v7);
    result = InitPropVariantFromFileTimeEx(&pftOut, 0xFFFFFFFF00000000uLL, 257LL, a3);
    *((_QWORD *)this + 5) += 10LL;
  }
  return result;
}
