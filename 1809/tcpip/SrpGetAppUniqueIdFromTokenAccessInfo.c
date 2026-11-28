/*
 * XREFs of SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01B9D90
 * Callers:
 *     IndicateAnalysisDropAudit @ 0x1C015761C (IndicateAnalysisDropAudit.c)
 * Callees:
 *     GetAttribute @ 0x1C01BA144 (GetAttribute.c)
 */

__int64 __fastcall SrpGetAppUniqueIdFromTokenAccessInfo(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp-50h] BYREF
  const wchar_t *v8; // [rsp+38h] [rbp-48h]
  int v9; // [rsp+40h] [rbp-40h] BYREF
  const wchar_t *v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+50h] [rbp-30h] BYREF
  const wchar_t *v12; // [rsp+58h] [rbp-28h]
  __int128 v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+70h] [rbp-10h]
  __int64 v15; // [rsp+78h] [rbp-8h]

  v7 = 1703960;
  v8 = L"APPID://FQBN";
  v10 = L"APPID://PATH";
  v12 = L"APPID://SHA256HASH";
  v9 = 1703960;
  v11 = 2490404;
  if ( !a2 || !a1 )
    return 3221225485LL;
  *a3 = 0;
  v15 = 0LL;
  v14 = a1;
  v13 = 0LL;
  result = GetAttribute(&v13, &v7, 1LL, a2);
  if ( (int)result >= 0 )
  {
    if ( *a2 )
    {
      *a3 = 1;
    }
    else
    {
      v15 = 0LL;
      v14 = a1;
      v13 = 0LL;
      result = GetAttribute(&v13, &v9, 0LL, a2);
      if ( (int)result >= 0 )
      {
        if ( *a2 )
        {
          *a3 = 2;
        }
        else
        {
          v15 = 0LL;
          v14 = a1;
          v13 = 0LL;
          result = GetAttribute(&v13, &v11, 2LL, a2);
          if ( (int)result >= 0 )
          {
            if ( *a2 )
              *a3 = 3;
            else
              return 3221226021LL;
          }
        }
      }
    }
  }
  return result;
}
