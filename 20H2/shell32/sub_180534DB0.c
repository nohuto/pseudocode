/*
 * XREFs of sub_180534DB0 @ 0x180534DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180534DB0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  IUnknown *v8; // rcx

  *a4 = 0LL;
  v4 = -2147467259;
  v5 = *(_QWORD *)&a2->Data1 - 0x11D10DEB743CA664LL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D10DEB743CA664LL )
    v5 = *(_QWORD *)a2->Data4 - 0x7219D94FC0002598LL;
  if ( v5 )
  {
    v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottomSelected.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottomSelected.Data1 )
      v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottomSelected.Data4;
    if ( v6 )
    {
      v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Data1 )
        v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.Data4;
      if ( v7 )
      {
        v8 = *(IUnknown **)(a1 + 24);
        return (unsigned int)IUnknown_QueryService(v8, a2, a3, a4);
      }
    }
  }
  v8 = *(IUnknown **)(a1 + 32);
  if ( v8 )
    return (unsigned int)IUnknown_QueryService(v8, a2, a3, a4);
  return v4;
}
