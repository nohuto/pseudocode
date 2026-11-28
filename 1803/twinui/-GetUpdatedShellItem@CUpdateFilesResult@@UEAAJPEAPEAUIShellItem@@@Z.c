/*
 * XREFs of ?GetUpdatedShellItem@CUpdateFilesResult@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1802B73B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CUpdateFilesResult::GetUpdatedShellItem(CUpdateFilesResult *this, struct IShellItem **a2)
{
  unsigned int v2; // ebx
  __int64 *v3; // rdi

  v2 = 0;
  v3 = (__int64 *)((char *)this + 32);
  *a2 = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v3);
    *a2 = (struct IShellItem *)*v3;
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
