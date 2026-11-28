/*
 * XREFs of ?ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefinition@2@@Z @ 0x1802573AC
 * Callers:
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180165504 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x18016F1A8 (-GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4C.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?GetPinyinIndex@DoublePinyinSchemeSerializer@TaihangCore@@CAHPEBG@Z @ 0x1802572FC (-GetPinyinIndex@DoublePinyinSchemeSerializer@TaihangCore@@CAHPEBG@Z.c)
 */

char __fastcall TaihangCore::DoublePinyinSchemeSerializer::ValidateDpxSchemeDefinition(wchar_t *Source)
{
  wchar_t *v2; // rdi
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // r14
  wchar_t *v5; // rbx
  int PinyinIndex; // r10d
  int v7; // edx
  int v9; // r9d
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rdx
  __int16 v13; // cx
  unsigned __int64 v14; // rdi
  wchar_t *v15; // rbx
  int v16; // eax
  int v17; // edx
  int v18; // ecx
  __int64 v19; // rdx
  wchar_t Destination[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D8h]
  __int64 v22; // [rsp+38h] [rbp-D0h]
  _WORD v23[784]; // [rsp+48h] [rbp-C0h] BYREF

  memset_0(v23, -1, sizeof(v23));
  v2 = Source;
  *(_QWORD *)Destination = 0LL;
  v21 = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  do
  {
    v4 = 0LL;
    v5 = Source + 276;
    do
    {
      if ( !*v2 )
        return 0;
      wcscpy_s(Destination, 0xCuLL, v2);
      if ( !*v5 )
        return 0;
      wcscat_s(Destination, 0xCuLL, v5);
      PinyinIndex = TaihangCore::DoublePinyinSchemeSerializer::GetPinyinIndex((char *)Destination);
      if ( !v2[6] )
        return 0;
      if ( v5[6] )
      {
        if ( PinyinIndex >= 0 )
        {
          if ( v2[6] == 59 )
            v9 = 27;
          else
            v9 = v2[6] - 96;
          if ( v5[6] == 59 )
            v10 = 27;
          else
            v10 = v5[6] - 96;
          v11 = Destination[0] - aLo[0];
          if ( Destination[0] == aLo[0] )
          {
            v11 = Destination[1] - aLo[1];
            if ( Destination[1] == aLo[1] )
              v11 = Destination[2] - aLo[2];
          }
          if ( v11 )
          {
            v12 = v10 + 28LL * v9;
            v13 = v23[v12];
            if ( v13 >= 0 && v13 != (_WORD)PinyinIndex )
              return 0;
            v23[v12] = PinyinIndex;
          }
        }
      }
      else
      {
        v7 = *v5 - aEr[0];
        if ( !v7 )
        {
          v7 = v5[1] - aEr[1];
          if ( !v7 )
            v7 = v5[2] - aEr[2];
        }
        if ( v7 || *((_DWORD *)Source + 431) != 2 )
          return 0;
      }
      v4 += 2LL;
      v5 += 12;
    }
    while ( v4 < 0x44 );
    v3 += 2LL;
    v2 += 12;
  }
  while ( v3 < 0x2E );
  v14 = 0LL;
  v15 = Source + 685;
  do
  {
    v16 = TaihangCore::DoublePinyinSchemeSerializer::GetPinyinIndex((char *)v15 + 10);
    if ( v16 >= 0 )
    {
      if ( *(v15 - 1) == 59 )
        v17 = 27;
      else
        v17 = *(v15 - 1) - 96;
      if ( *v15 == 59 )
        v18 = 27;
      else
        v18 = *v15 - 96;
      v19 = v18 + 28LL * v17;
      if ( (__int16)v23[v19] >= 0 )
        return 0;
      v23[v19] = v16;
    }
    v14 += 2LL;
    v15 += 12;
  }
  while ( v14 < 0x18 );
  return 1;
}
