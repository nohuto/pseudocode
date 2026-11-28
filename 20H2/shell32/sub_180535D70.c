/*
 * XREFs of sub_180535D70 @ 0x180535D70
 * Callers:
 *     sub_180554CE0 @ 0x180554CE0 (sub_180554CE0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180535D70(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  IUnknown *v9; // rcx

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuPopup.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuPopup.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuPopup.Data4;
  if ( !v4 )
    return (**(__int64 (__fastcall ***)(__int64, const IID *, void **))(a1 - 8))(a1 - 8, a3, a4);
  v6 = *(_QWORD *)&a2->Data1 - 0x11D10DEB743CA664LL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D10DEB743CA664LL )
    v6 = *(_QWORD *)a2->Data4 - 0x7219D94FC0002598LL;
  if ( !v6 )
    goto LABEL_15;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottomSelected.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottomSelected.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottomSelected.Data4;
  if ( !v7 )
    goto LABEL_15;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.Data4;
  if ( v8 )
  {
    *a4 = 0LL;
    v9 = *(IUnknown **)(a1 + 184);
  }
  else
  {
LABEL_15:
    v9 = *(IUnknown **)(a1 + 56);
  }
  return IUnknown_QueryService(v9, a2, a3, a4);
}
