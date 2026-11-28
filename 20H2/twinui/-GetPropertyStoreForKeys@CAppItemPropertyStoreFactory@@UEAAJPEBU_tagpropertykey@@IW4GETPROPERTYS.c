/*
 * XREFs of ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DD260
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1802DAEF4 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppItemPropertyStoreFactory *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  enum GETPROPERTYSTOREFLAGS v6; // r10d
  const struct _tagpropertykey *v8; // r11
  bool v10; // cl
  __int64 v11; // r9
  unsigned __int64 v12; // r10
  int v13; // eax
  __int64 v14; // r10

  v6 = a4;
  v8 = a2;
  if ( (a4 & 8) == 0 )
  {
    v10 = 0;
    if ( a2 )
    {
      v10 = 1;
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= a3 )
          break;
        v10 = 0;
        v12 = 0LL;
        do
        {
          if ( v12 >= 0xA8 )
            break;
          v13 = operator==(*(__int64 *)((char *)&off_1804750C0 + v12), (__int64)&v8[v11]);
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
  return CAppItemPropertyStoreFactory::GetPropertyStore(this, v6, 0LL, a5, a6);
}
