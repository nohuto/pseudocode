/*
 * XREFs of ?_ValidateIDNetResource@CNetFolder@@CAPEBUIDNETRESOURCE@@PEBU2@@Z @ 0x180324C94
 * Callers:
 *     ?_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180321554 (-_CopyComment@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x180321634 (-_CopyProviderName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 *     ?_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z @ 0x1803217AC (-_CopyResName@CNetFolder@@CAPEAGPEBUIDNETRESOURCE@@PEAGI@Z.c)
 * Callees:
 *     ?UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z @ 0x1800CA430 (-UnalignedStringCchLengthW@@YAJPEFBG_KPEA_K@Z.c)
 *     ?StringCchLengthA@@YAJPEBD_KPEA_K@Z @ 0x1800CA4A8 (-StringCchLengthA@@YAJPEBD_KPEA_K@Z.c)
 */

const struct IDNETRESOURCE *__fastcall CNetFolder::_ValidateIDNetResource(const struct IDNETRESOURCE *a1)
{
  __int64 v1; // r11
  char *v3; // rsi
  char *v4; // rdi
  int v5; // r8d
  const char *v6; // rsi
  char v7; // al
  char v8; // al
  const unsigned __int16 *v9; // rsi
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (char *)a1 + 5;
    v4 = (char *)a1 + *(unsigned __int16 *)a1 - (((__int64)*((char *)a1 + 4) >> 63) & 2);
    if ( v4 > (char *)a1 + 5 )
    {
      v5 = StringCchLengthA((const char *)a1 + 5, v4 - v3, &v11);
      if ( v5 >= 0 )
      {
        v6 = &v3[v11 + 1];
        v7 = *((_BYTE *)a1 + 4);
        if ( v7 < 0 )
        {
          v5 = StringCchLengthA(v6, v4 - v6, &v11);
          if ( v5 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v6 += v11 + 1;
          v7 = *((_BYTE *)a1 + 4);
        }
        if ( (v7 & 0x40) != 0 )
        {
          v5 = StringCchLengthA(v6, v4 - v6, &v11);
          if ( v5 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v6 += v11 + 1;
          v7 = *((_BYTE *)a1 + 4);
        }
        if ( (v7 & 0x10) != 0 )
        {
          v5 = UnalignedStringCchLengthW((const unsigned __int16 *)v6, (unsigned __int64)(v4 - v6) >> 1, &v11);
          if ( v5 < 0 )
            return (const struct IDNETRESOURCE *)v1;
          v8 = *((_BYTE *)a1 + 4);
          v9 = (const unsigned __int16 *)&v6[2 * v11 + 2];
          if ( v8 < 0 )
          {
            v5 = UnalignedStringCchLengthW(v9, (unsigned __int64)(v4 - (char *)v9) >> 1, &v11);
            if ( v5 < 0 )
              return (const struct IDNETRESOURCE *)v1;
            v8 = *((_BYTE *)a1 + 4);
            v9 += v11 + 1;
          }
          if ( (v8 & 0x40) != 0 )
            v5 = UnalignedStringCchLengthW(v9, (unsigned __int64)(v4 - (char *)v9) >> 1, &v11);
        }
        if ( v5 >= 0 )
          return a1;
      }
    }
  }
  return (const struct IDNETRESOURCE *)v1;
}
