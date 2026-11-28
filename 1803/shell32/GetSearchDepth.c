/*
 * XREFs of GetSearchDepth @ 0x18009CB9C
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18007B19C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x18007DAA0 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x18009CC10 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall GetSearchDepth(IUnknown *a1, INT *a2)
{
  HRESULT v3; // ebx
  HRESULT v4; // eax
  INT v5; // ecx
  INT value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v3 >= 0 )
  {
    v4 = PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"SearchDepth", &value);
    v5 = 2;
    if ( v4 >= 0 )
      v5 = value;
    *a2 = v5;
  }
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>(&ppvOut);
  return (unsigned int)v3;
}
