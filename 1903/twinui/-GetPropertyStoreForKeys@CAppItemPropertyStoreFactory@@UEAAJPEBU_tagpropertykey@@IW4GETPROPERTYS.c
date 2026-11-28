/*
 * XREFs of ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18030EA60
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18030C7B0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppItemPropertyStoreFactory *this,
        const _tagpropertykey *rgKeys,
        unsigned int cKeys,
        GETPROPERTYSTOREFLAGS flags,
        const _GUID *riid,
        void **ppv)
{
  GETPROPERTYSTOREFLAGS v6; // r10d
  const _tagpropertykey *v8; // r11
  bool v10; // cl
  __int64 v11; // r9
  unsigned __int64 v12; // r10
  int v13; // eax
  __int64 v14; // r10

  v6 = flags;
  v8 = rgKeys;
  if ( (flags & 8) == 0 )
  {
    v10 = 0;
    if ( rgKeys )
    {
      v10 = 1;
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= cKeys )
          break;
        v10 = 0;
        v12 = 0LL;
        do
        {
          if ( v12 >= 0xA8 )
            break;
          v13 = operator==(
                  *(const _tagpropertykey **)((char *)&c_ExperienceTokenPropertyKey._cchStringDataCapacity + v12),
                  &v8[v11]);
          v12 = v14 + 8;
          v10 = v13 != 0;
        }
        while ( !v13 );
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v10 );
    }
    v6 = v10 ? GPS_FASTPROPERTIESONLY : GPS_DEFAULT;
  }
  return CAppItemPropertyStoreFactory::GetPropertyStore(this, v6, 0LL, riid, ppv);
}
