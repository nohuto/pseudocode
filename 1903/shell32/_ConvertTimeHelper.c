/*
 * XREFs of _ConvertTimeHelper @ 0x1800DF974
 * Callers:
 *     InitPropVariantFromSystemTimeEx @ 0x1800DF928 (InitPropVariantFromSystemTimeEx.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18019F8AC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x1801A01EC (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801A0DE0 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     InitPropVariantFromFileTimeEx @ 0x1801A105C (InitPropVariantFromFileTimeEx.c)
 *     FileTimeToVariantTime @ 0x1801BA534 (FileTimeToVariantTime.c)
 * Callees:
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x1800DFA1C (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1800DFA5C (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x1800DFAD0 (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x18019EFF4 (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(_OWORD *a1, __int64 a2, _OWORD *a3, unsigned int a4)
{
  int v4; // ebx
  unsigned int v7; // ebp
  _QWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v7 = a2;
  if ( (_DWORD)a2 == a4 )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        goto LABEL_11;
      case 2u:
        *a3 = *a1;
        return (unsigned int)v4;
      case 3u:
LABEL_11:
        *(_QWORD *)a3 = *(_QWORD *)a1;
        return (unsigned int)v4;
    }
    v4 = -2147418113;
    goto LABEL_6;
  }
  v9[0] = 0LL;
  v9[1] = 0LL;
  v4 = _ConvertToSystemTime(a1, a2, v9);
  if ( v4 < 0 || (v4 = _ConvertTimeZone(v9, v7, a4), v4 < 0) || (v4 = _ConvertFromSystemTime(v9, a3, a4), v4 < 0) )
LABEL_6:
    _ClearTime(a3, a4);
  return (unsigned int)v4;
}
