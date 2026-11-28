/*
 * XREFs of ?GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1800D85F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z @ 0x1800D87A4 (-GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageSystemTypeCategorizer::GetCategory(
        struct IShellFolder2 **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  const PROPERTYKEY *v9; // rax
  _DWORD v11[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( this[3] )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = 9339;
        if ( GetBytesProperty(this[3], *a3, &PKEY_DescriptionID, v11, 0x14u) >= 0 )
        {
          v9 = (const PROPERTYKEY *)&unk_180558200;
          while ( v11[0] != v9->fmtid.Data1 )
          {
            v9 = (const PROPERTYKEY *)((char *)v9 + 8);
            if ( v9 == &PKEY_DescriptionID )
              goto LABEL_10;
          }
          *a4 = *(_DWORD *)&v9->fmtid.Data2;
        }
LABEL_10:
        ++a3;
        ++a4;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return v4;
}
