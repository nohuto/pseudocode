/*
 * XREFs of sub_180554CE0 @ 0x180554CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180535D70 @ 0x180535D70 (sub_180535D70.c)
 *     sub_1805441E8 @ 0x1805441E8 (sub_1805441E8.c)
 *     sub_1805446D8 @ 0x1805446D8 (sub_1805446D8.c)
 *     sub_180544B80 @ 0x180544B80 (sub_180544B80.c)
 *     sub_180554C80 @ 0x180554C80 (sub_180554C80.c)
 */

HRESULT __fastcall sub_180554CE0(__int64 a1, const GUID *a2, IID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 v8; // rax
  int v9; // edi
  LPVOID v10; // rax
  _DWORD *v11; // rbx

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.Data4;
  if ( v6 )
    return sub_180535D70(a1, a2, a3, a4);
  v8 = *(_QWORD *)&a3->Data1 - 0x11CF3C3D618736E0LL;
  if ( *(_QWORD *)&a3->Data1 == 0x11CF3C3D618736E0LL )
    v8 = *(_QWORD *)a3->Data4 - 0x719B3800AA000C81LL;
  if ( v8 )
    return sub_180554C80((void *)(a1 - 8), a3, a4);
  v9 = -2147024882;
  v10 = sub_180040F50(0x88uLL);
  if ( v10 )
    v11 = (_DWORD *)sub_1805441E8((__int64)v10, *(_QWORD *)(a1 + 264), *(_WORD *)(a1 + 256));
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = sub_1805446D8((__int64)v11);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805AFAF0, a3, a4);
    sub_180544B80(v11);
  }
  return v9;
}
