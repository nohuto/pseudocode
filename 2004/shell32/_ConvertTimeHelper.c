/*
 * XREFs of _ConvertTimeHelper @ 0x1800E80AC
 * Callers:
 *     InitPropVariantFromSystemTimeEx @ 0x1800E805C (InitPropVariantFromSystemTimeEx.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801C03B0 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x1801C0D00 (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801C1950 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     InitPropVariantFromFileTimeEx @ 0x1801C1BDC (InitPropVariantFromFileTimeEx.c)
 *     FileTimeToVariantTime @ 0x1801D8A24 (FileTimeToVariantTime.c)
 * Callees:
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x1800E815C (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1800E819C (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x1800E8210 (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x1801BFAF8 (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(_OWORD *a1, __int64 a2, _OWORD *a3, unsigned int a4)
{
  unsigned int v4; // r10d
  unsigned int v7; // esi
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v7 = a2;
  if ( (_DWORD)a2 == a4 )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        goto LABEL_10;
      case 2u:
        *a3 = *a1;
        return v4;
      case 3u:
LABEL_10:
        *(_QWORD *)a3 = *(_QWORD *)a1;
        return v4;
    }
    goto LABEL_6;
  }
  v9 = 0LL;
  if ( (int)_ConvertToSystemTime(a1, a2, &v9) < 0
    || (int)_ConvertTimeZone(&v9, v7, a4) < 0
    || (v4 = _ConvertFromSystemTime(&v9, a3, a4), (v4 & 0x80000000) != 0) )
  {
LABEL_6:
    _ClearTime(a3, a4);
  }
  return v4;
}
