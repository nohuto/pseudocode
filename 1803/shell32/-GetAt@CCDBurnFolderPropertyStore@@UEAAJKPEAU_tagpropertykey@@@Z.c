/*
 * XREFs of ?GetAt@CCDBurnFolderPropertyStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x1802C3A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolderPropertyStore::GetAt(
        CCDBurnFolderPropertyStore *this,
        int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( !a2 )
  {
    *a3 = PKEY_WhichFolder;
    return 0LL;
  }
  return result;
}
