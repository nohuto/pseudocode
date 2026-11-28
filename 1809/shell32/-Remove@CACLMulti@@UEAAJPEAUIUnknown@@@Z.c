/*
 * XREFs of ?Remove@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180355390
 * Callers:
 *     <none>
 * Callees:
 *     DSA_DeleteItem @ 0x1800B1540 (DSA_DeleteItem.c)
 *     DSA_GetItem @ 0x1800C4D90 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x180355510 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 */

__int64 __fastcall CACLMulti::Remove(CACLMulti *this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  int *v5; // rax
  int v6; // ebx
  _QWORD pitem[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    v5 = (int *)*((_QWORD *)this + 5);
    if ( v5 )
    {
      v6 = *v5;
      if ( *v5 >= 0 )
      {
        while ( !DSA_GetItem(*((HDSA *)this + 5), v6, pitem) || a2 != (struct IUnknown *)pitem[0] )
        {
          if ( --v6 < 0 )
            return v4;
        }
        CACLMulti::_FreeListItem(pitem, 0LL);
        if ( g_pfn_DSA_DeleteItem(*((HDSA *)this + 5), v6) )
          return 0;
      }
    }
  }
  return v4;
}
