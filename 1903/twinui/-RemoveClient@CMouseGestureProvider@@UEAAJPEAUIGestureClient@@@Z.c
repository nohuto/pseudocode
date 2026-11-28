/*
 * XREFs of ?RemoveClient@CMouseGestureProvider@@UEAAJPEAUIGestureClient@@@Z @ 0x1802B23E0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

__int64 __fastcall CMouseGestureProvider::RemoveClient(CMouseGestureProvider *this, IGestureClient *pClient)
{
  unsigned __int64 celem; // r8
  unsigned int v3; // ebx
  unsigned __int64 v5; // r9
  IGestureClient **parray; // rax
  IGestureClient **v7; // rcx

  celem = this->_rgClients._celem;
  v3 = 0;
  v5 = 0LL;
  if ( celem )
  {
    parray = this->_rgClients._parray;
    while ( 1 )
    {
      v7 = &parray[v5];
      if ( *v7 == pClient )
        break;
      if ( ++v5 >= celem )
        return (unsigned int)-2147319765;
    }
    if ( v5 < celem )
    {
      if ( v5 != celem - 1 )
      {
        memmove_0(v7, v7 + 1, 8 * (celem - v5) - 8);
        celem = this->_rgClients._celem;
      }
      this->_rgClients._celem = celem - 1;
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
