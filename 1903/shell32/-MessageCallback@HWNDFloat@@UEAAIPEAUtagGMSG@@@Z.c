/*
 * XREFs of ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z @ 0x1800F2080
 * Callers:
 *     <none>
 * Callees:
 *     ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x1800F2104 (-SyncRect@HWNDFloat@@IEAAXIHH@Z.c)
 */

__int64 __fastcall HWNDFloat::MessageCallback(HWNDFloat *this, struct HGADGET__ **a2)
{
  unsigned int v4; // edx
  unsigned int v6; // eax

  if ( a2[1] != DirectUI::Element::GetDisplayNode(this) )
    return 0x40000LL;
  if ( *((_DWORD *)a2 + 1) != 32776 )
    return 0x40000LL;
  if ( !*((_QWORD *)this + 27) )
    return 0x40000LL;
  if ( !*((_QWORD *)this + 26) )
    return 0x40000LL;
  v6 = *((_DWORD *)a2 + 6);
  if ( !v6 || v6 > 2 && v6 != 4 && v6 != 3 )
    return 0x40000LL;
  HWNDFloat::SyncRect(this, v4, 0, 0);
  return 262146LL;
}
