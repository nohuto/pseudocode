/*
 * XREFs of ?GetShowingElementWidth@CTransportControlsElement@@QEAAHXZ @ 0x1803A18A8
 * Callers:
 *     ?OnGroupChanged@CDUIHost@@UEAAXH_N@Z @ 0x18039DF80 (-OnGroupChanged@CDUIHost@@UEAAXH_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CTransportControlsElement::GetShowingElementWidth(CTransportControlsElement *this)
{
  unsigned __int32 cx; // ebx
  DirectUI::Element *v2; // rcx
  struct DirectUI::Value *v4; // [rsp+30h] [rbp+8h] BYREF

  cx = 0;
  if ( *((_BYTE *)this + 78) )
  {
    if ( *((_BYTE *)this + 76) )
    {
      v2 = (DirectUI::Element *)*((_QWORD *)this + 14);
      v4 = 0LL;
      cx = DirectUI::Element::GetExtent(v2, &v4)->cx;
      CValuePtr::Release(&v4);
    }
    else
    {
      return *((unsigned __int32 *)this + 26);
    }
  }
  return cx;
}
