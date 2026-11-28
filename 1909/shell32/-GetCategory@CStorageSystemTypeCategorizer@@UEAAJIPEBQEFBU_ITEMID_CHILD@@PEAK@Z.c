/*
 * XREFs of ?GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802185E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z @ 0x1802180D4 (-GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z.c)
 */

__int64 __fastcall CStorageSystemTypeCategorizer::GetCategory(
        struct IShellFolder2 **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  _DWORD *v9; // rax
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
        if ( (int)GetBytesProperty(this[3], *a3, &PKEY_DescriptionID, v11, 0x14u) >= 0 )
        {
          v9 = &unk_180601328;
          while ( v11[0] != *v9 )
          {
            v9 += 2;
            if ( v9 == (_DWORD *)&unk_180601348 )
              goto LABEL_11;
          }
          *a4 = v9[1];
        }
LABEL_11:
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
