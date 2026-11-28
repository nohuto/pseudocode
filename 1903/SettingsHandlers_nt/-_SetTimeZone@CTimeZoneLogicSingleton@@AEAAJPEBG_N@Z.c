/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x18013A6D0
 * Callers:
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180138C0C (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x180138D30 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ @ 0x180139670 (-_CanModifyTimeZone@CTimeZoneLogicSingleton@@AEAA_NXZ.c)
 *     DoesTimeZoneUseDst @ 0x1801F0A08 (DoesTimeZoneUseDst.c)
 *     SetSystemTimeZone @ 0x1801F117C (SetSystemTimeZone.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, char a3)
{
  char v3; // si
  signed int v6; // ebx
  __int64 v7; // rdx
  CTimeZoneLogicSingleton *v8; // rcx
  __int64 v9; // r8
  int v10; // r9d
  char v11; // bp
  __int64 v12; // rcx
  wchar_t *v13; // rax
  __int64 v14; // rax
  wchar_t *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char *v18; // rax
  wchar_t v19; // r9
  wchar_t *v20; // rax
  _DWORD v22[4]; // [rsp+30h] [rbp-148h] BYREF
  wchar_t pszSrc[128]; // [rsp+40h] [rbp-138h] BYREF

  v3 = word_1803686F8;
  v6 = 0;
  if ( CompareStringW(0x7Fu, 0, a2, -1, &word_1803686FA, -1) == 2 )
  {
    v11 = 0;
    if ( a3 == v3 )
      return (unsigned int)v6;
  }
  else
  {
    v11 = 1;
  }
  if ( CTimeZoneLogicSingleton::_CanModifyTimeZone(v8, v7, v9, v10) )
  {
    memset_0(pszSrc, 0, sizeof(pszSrc));
    v6 = StringCchCopyW(pszSrc, 0x80uLL, (size_t *)a2);
    if ( v6 >= 0 )
    {
      if ( !a3 )
      {
        v12 = 128LL;
        v13 = pszSrc;
        do
        {
          if ( !*v13 )
            break;
          ++v13;
          --v12;
        }
        while ( v12 );
        v6 = v12 == 0 ? 0x80070057 : 0;
        v14 = v12 ? 128 - v12 : 0LL;
        if ( v12 )
        {
          v15 = &pszSrc[v14];
          v16 = 128 - v14;
          if ( v14 != 128 )
          {
            v17 = 2147483646LL;
            v18 = (char *)((char *)L"_dstoff" - (char *)v15);
            do
            {
              if ( !v17 )
                break;
              v19 = *(wchar_t *)((char *)v15 + (_QWORD)v18);
              if ( !v19 )
                break;
              *v15 = v19;
              --v17;
              ++v15;
              --v16;
            }
            while ( v16 );
          }
          v20 = v15 - 1;
          if ( v16 )
            v20 = v15;
          v6 = v16 == 0 ? 0x8007007A : 0;
          *v20 = 0;
        }
      }
      if ( v6 >= 0 )
      {
        v6 = SetSystemTimeZone(pszSrc);
        if ( v6 >= 0 )
        {
          if ( v11 )
          {
            if ( (int)DoesTimeZoneUseDst(a2, v22, 0LL) >= 0 )
              *(&word_1803686F8 + 1) = v22[0] != 0;
            StringCchCopyW((unsigned __int16 *)&word_1803686FA, 0x80uLL, (size_t *)a2);
          }
          word_1803686F8 = a3;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return (unsigned int)v6;
}
