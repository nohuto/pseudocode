/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x18010A108
 * Callers:
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180107CE0 (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x180107DF0 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x1801089C8 (-_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ.c)
 *     DoesTimeZoneUseDst @ 0x18021C148 (DoesTimeZoneUseDst.c)
 *     SetSystemTimeZone @ 0x18021C854 (SetSystemTimeZone.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // bl
  __int64 v6; // rdx
  CTimeZoneLogicSingleton *v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  char v10; // si
  __int64 result; // rax
  int v12; // ecx
  __int64 v13; // rdx
  wchar_t *v14; // rax
  __int64 v15; // rax
  wchar_t *v16; // rcx
  __int64 v17; // rax
  char *v18; // r8
  wchar_t v19; // r9
  wchar_t *v20; // rax
  unsigned int v21; // ebx
  _DWORD v22[4]; // [rsp+30h] [rbp-138h] BYREF
  wchar_t pszSrc[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = word_1804660D8;
  if ( CompareStringW(0x7Fu, 0, a2, -1, word_1804660DA, -1) == 2 )
  {
    v10 = 0;
    if ( a3 == v3 )
      return 0LL;
  }
  else
  {
    v10 = 1;
  }
  if ( !CTimeZoneLogicSingleton::_CanModifyTimeZone(v7, v6, v8, v9) )
    return 2147942405LL;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  result = StringCchCopyW(pszSrc, 0x80uLL, (size_t *)a2);
  v12 = result;
  if ( (int)result >= 0 )
  {
    if ( !a3 )
    {
      v13 = 128LL;
      v14 = pszSrc;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v13;
      }
      while ( v13 );
      v12 = -2147024809;
      if ( v13 )
        v12 = 0;
      v15 = 128 - v13;
      if ( v13 )
      {
        v16 = &pszSrc[v15];
        if ( v15 != 128 )
        {
          v17 = 2147483646LL;
          v18 = (char *)((char *)L"_dstoff" - (char *)v16);
          do
          {
            if ( !v17 )
              break;
            v19 = *(wchar_t *)((char *)v16 + (_QWORD)v18);
            if ( !v19 )
              break;
            *v16 = v19;
            --v17;
            ++v16;
            --v13;
          }
          while ( v13 );
        }
        v20 = v16 - 1;
        if ( v13 )
          v20 = v16;
        v12 = -2147024774;
        if ( v13 )
          v12 = 0;
        *v20 = 0;
      }
    }
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
    else
    {
      result = SetSystemTimeZone(pszSrc);
      v21 = result;
      if ( (int)result >= 0 )
      {
        if ( v10 )
        {
          if ( (int)DoesTimeZoneUseDst(a2, v22, 0LL) >= 0 )
            *(&word_1804660D8 + 1) = v22[0] != 0;
          StringCchCopyW((unsigned __int16 *)word_1804660DA, 0x80uLL, (size_t *)a2);
        }
        word_1804660D8 = a3;
        return v21;
      }
    }
  }
  return result;
}
