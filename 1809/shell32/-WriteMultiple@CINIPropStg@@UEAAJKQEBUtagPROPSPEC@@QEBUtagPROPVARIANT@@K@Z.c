/*
 * XREFs of ?WriteMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEBUtagPROPVARIANT@@K@Z @ 0x180380AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z @ 0x1803814C4 (-_WriteProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@AEBUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CINIPropStg::WriteMultiple(
        CINIPropStg *this,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        const struct tagPROPVARIANT *const a4)
{
  unsigned int v4; // ebx
  int v9; // eax
  unsigned int v10; // edi

  v4 = 0;
  if ( a3 && a4 )
  {
    if ( (*((_BYTE *)this + 136) & 3) != 0 )
    {
      v9 = 0;
      v10 = 0;
      do
      {
        if ( v10 >= a2 )
          break;
        v9 = CINIPropStg::_WriteProp(this, &a3[v10], &a4[v10]);
        ++v10;
      }
      while ( v9 >= 0 );
      if ( v9 != 1 )
        return (unsigned int)v9;
    }
    else
    {
      return (unsigned int)-2147287035;
    }
  }
  else
  {
    return (unsigned int)-2147287031;
  }
  return v4;
}
