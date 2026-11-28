/*
 * XREFs of ?WillRecycle@CRecycleBinBase@@UEAAJPEBG@Z @ 0x1800DAAD0
 * Callers:
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800DA980 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::WillRecycle(WCHAR **this, WCHAR *lpString2)
{
  if ( *((_DWORD *)this + 14) )
    return CRecycleBinBase::_WillRecycle(this, lpString2);
  else
    return 2147500037LL;
}
