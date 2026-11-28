/*
 * XREFs of ?IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x180051C64
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x180051AA8 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18016A9B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18016B6A0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x18016BA70 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     ?IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG0@Z @ 0x180051B58 (-IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG0@Z.c)
 */

__int64 __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledByPolicy(const wchar_t *a1)
{
  wchar_t **v2; // rbx
  const WCHAR *v3; // rcx
  __int64 result; // rax
  wchar_t *v5; // rdx
  unsigned int v6; // edi
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = off_18029C510;
  while ( 1 )
  {
    if ( !_wcsicmp(*(v2 - 2), a1) )
    {
      v3 = (const WCHAR *)*(v2 - 1);
      if ( v3 )
      {
        if ( *v2 )
        {
          result = Tsf3OverrideUtil::IsTsf3OverrideEnabledByGroupPolicy(v3, (const WCHAR *)*v2);
          if ( (_DWORD)result )
            return result;
        }
      }
      v5 = v2[1];
      if ( v5 )
      {
        v8 = 0LL;
        v7[0] = 1;
        v7[1] = 2;
        if ( (int)((__int64 (__fastcall *)(const wchar_t *, wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
                    L"TextInput",
                    v5,
                    v7,
                    &v8) < 0 )
        {
          if ( v8 )
            PolicyManager_FreeGetPolicyData(v8);
          v6 = 0;
        }
        else
        {
          v6 = *(_DWORD *)(v8 + 16) == 1 ? 2 : *(_DWORD *)(v8 + 16) == 2;
          PolicyManager_FreeGetPolicyData(v8);
        }
        if ( v6 )
          break;
      }
    }
    v2 += 4;
    if ( v2 - 2 == &off_18029C620 )
      return 0LL;
  }
  return v6;
}
