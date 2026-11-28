/*
 * XREFs of ?GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804C11B8
 * Callers:
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z @ 0x1804C1F2C (-s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ILClone @ 0x18003A120 (ILClone.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 */

__int64 __fastcall CFileSource::GetSpecificFile(HDPA **this, unsigned int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *Ptr; // rax
  struct _ITEMIDLIST_ABSOLUTE *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  Ptr = (const ITEMIDLIST *)DPA_GetPtr(*this[2], a2);
  if ( Ptr )
  {
    v6 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(Ptr);
    *a3 = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v3;
}
