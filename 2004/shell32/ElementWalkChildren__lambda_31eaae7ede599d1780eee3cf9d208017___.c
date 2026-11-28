/*
 * XREFs of ElementWalkChildren__lambda_31eaae7ede599d1780eee3cf9d208017___ @ 0x180462704
 * Callers:
 *     ?OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180463BC0 (-OnPropertyChanged@CheckButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ElementWalkChildren__lambda_31eaae7ede599d1780eee3cf9d208017_(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *Children; // rdi
  _QWORD *v3; // r8
  DirectUI::Value *v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v4 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v4);
  if ( Children )
  {
    while ( v1 < (*Children & 0xFFFFFFFu) )
    {
      v3 = Children + 2;
      if ( (*Children & 0x10000000) != 0 )
        v3 = (_QWORD *)*v3;
      DirectUI::Element::SetClass((DirectUI::Element *)v3[v1++], L"buttonfocus");
    }
  }
  CValuePtr::Release(&v4);
}
