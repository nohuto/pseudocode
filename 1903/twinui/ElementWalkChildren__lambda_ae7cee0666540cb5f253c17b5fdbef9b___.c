/*
 * XREFs of ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___ @ 0x1803AB984
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803B0D1C (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b_(
        DirectUI::Element *pe,
        const SharingUI::_TransitionContentTo::__l8::<lambda_ae7cee0666540cb5f253c17b5fdbef9b> *a2)
{
  unsigned int v2; // ebx
  _DWORD *Children; // rdi
  __int64 v4; // r8
  _QWORD *v5; // rax
  CValuePtr spvList; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  spvList._pv = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(pe, &spvList);
  if ( Children )
  {
    while ( v2 < (*Children & 0xFFFFFFFu) )
    {
      v5 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v5 = (_QWORD *)*v5;
      LOBYTE(v4) = 1;
      DUIStopPVLAnimation(v5[v2++], 2LL, v4);
    }
  }
  CValuePtr::Release(&spvList);
}
