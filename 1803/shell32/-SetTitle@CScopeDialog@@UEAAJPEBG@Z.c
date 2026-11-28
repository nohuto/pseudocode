/*
 * XREFs of ?SetTitle@CScopeDialog@@UEAAJPEBG@Z @ 0x18019A670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CScopeDialog::SetTitle(LPVOID *this, const unsigned __int16 *a2)
{
  LPWSTR *v2; // rdi
  HRESULT v5; // ebx
  HWND v6; // rcx

  v2 = (LPWSTR *)(this + 12);
  CoTaskMemFree(this[12]);
  *v2 = 0LL;
  v5 = SHStrDupW(a2, v2);
  if ( v5 >= 0 )
  {
    v6 = (HWND)this[6];
    if ( v6 )
      SetWindowTextW(v6, *v2);
  }
  return (unsigned int)v5;
}
