/*
 * XREFs of ?get_FragmentRoot@BadgeWindowAccessibility@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1802048B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BadgeWindowAccessibility::get_FragmentRoot(
        BadgeWindowAccessibility *this,
        IRawElementProviderFragmentRoot **retVal)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retVal = 0LL;
  v2 = (*(__int64 (__fastcall **)(unsigned __int64 *, GUID *, IRawElementProviderFragmentRoot **))this[-1].m_personalAccessibleText._cchStringDataCapacity)(
         &this[-1].m_personalAccessibleText._cchStringDataCapacity,
         &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58,
         retVal);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x82u, "shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp", v2);
  return v3;
}
