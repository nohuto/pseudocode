/*
 * XREFs of sub_1800AB6A0 @ 0x1800AB6A0
 * Callers:
 *     sub_1800B15E0 @ 0x1800B15E0 (sub_1800B15E0.c)
 *     sub_18053A950 @ 0x18053A950 (sub_18053A950.c)
 *     sub_18053BA4C @ 0x18053BA4C (sub_18053BA4C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800AB790 @ 0x1800AB790 (sub_1800AB790.c)
 *     sub_1800AC7F4 @ 0x1800AC7F4 (sub_1800AC7F4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_1805446D8 @ 0x1805446D8 (sub_1805446D8.c)
 *     sub_180544B80 @ 0x180544B80 (sub_180544B80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AB6A0(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  IID *v5; // rsi
  HRESULT Service; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  void *v13; // rcx
  int v16; // r9d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, const IID *, void **); // rcx
  __int64 v22; // rax
  void **v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rax
  BOOL v27; // ebp
  __int64 v28; // rcx
  bool v29; // zf
  IUnknown *v30; // rcx
  LPVOID v31; // rax
  void *v32; // rdi

  v5 = (IID *)a3;
  Service = -2147467259;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuPopup.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuPopup.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuPopup.Data4;
  if ( !v8 )
    goto LABEL_10;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.Data4;
  if ( !v9 )
    goto LABEL_10;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandParent.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandParent.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandParent.Data4;
  if ( !v10 )
    goto LABEL_10;
  v16 = *(_DWORD *)(a1 + 288);
  if ( (v16 & 1) == 0 )
    goto LABEL_24;
  v17 = *(_QWORD *)&a2->Data1 - 0x11D0EC389493A810LL;
  if ( *(_QWORD *)&a2->Data1 == 0x11D0EC389493A810LL )
    v17 = *(_QWORD *)a2->Data4 + 0xA1D93FF55FFB944LL;
  if ( v17 )
  {
LABEL_24:
    v18 = *(_QWORD *)&a2->Data1 - 0x11D10DEB743CA664LL;
    if ( *(_QWORD *)&a2->Data1 == 0x11D10DEB743CA664LL )
      v18 = *(_QWORD *)a2->Data4 - 0x7219D94FC0002598LL;
    if ( v18 )
    {
      v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandBottomSelected.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandBottomSelected.Data1 )
        v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandBottomSelected.Data4;
      if ( v19 )
      {
        v20 = *(_QWORD *)&a2->Data1 - 0x11D22D65A6C17EB4LL;
        if ( *(_QWORD *)&a2->Data1 == 0x11D22D65A6C17EB4LL )
          v20 = *(_QWORD *)a2->Data4 + 0x2FE726B03FFF707DLL;
        if ( !v20 )
        {
          v21 = *(__int64 (__fastcall ****)(_QWORD, const IID *, void **))(a1 + 160);
          if ( !v21 )
            return (unsigned int)Service;
          return (unsigned int)(**v21)(v21, a3, a4);
        }
        v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandContextMenuModifier.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandContextMenuModifier.Data1 )
          v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandContextMenuModifier.Data4;
        if ( v22 )
        {
          v25 = *(_QWORD *)&a2->Data1 - 0x4DE01D0D164BBD86LL;
          if ( *(_QWORD *)&a2->Data1 == 0x4DE01D0D164BBD86LL )
            v25 = *(_QWORD *)a2->Data4 + 0x473DB8698D26C466LL;
          v23 = a4;
          if ( v25 )
            return (unsigned int)IUnknown_QueryService(*(IUnknown **)(a1 - 40), a2, a3, a4);
          v24 = 68LL;
        }
        else
        {
          v23 = a4;
          a3 = 0LL;
          v24 = 67LL;
        }
        return (unsigned int)sub_1800AC7F4(a1 - 48, v24, a3, v23);
      }
    }
    v26 = *(_QWORD *)&SID_SMenuBandBottomSelected.Data1 - *(_QWORD *)&a2->Data1;
    if ( !v26 )
      v26 = *(_QWORD *)SID_SMenuBandBottomSelected.Data4 - *(_QWORD *)a2->Data4;
    v27 = v26 == 0;
    if ( (v16 & 0x10) == 0 )
    {
      if ( v26 )
      {
LABEL_57:
        v13 = (void *)(a1 - 48);
        return (unsigned int)sub_1800AB790(v13, v5, a4);
      }
      v28 = *(_QWORD *)(a1 + 184);
      if ( !v28 )
        return (unsigned int)Service;
      v29 = (unsigned int)SendMessageW(*(HWND *)(v28 + 16), 0x447u, 0LL, 0LL) == -1;
LABEL_56:
      if ( v29 )
        return (unsigned int)Service;
      goto LABEL_57;
    }
    v30 = *(IUnknown **)(a1 + 264);
    if ( *(_QWORD *)(a1 + 272) )
      v30 = *(IUnknown **)(a1 + 272);
    Service = IUnknown_QueryService(v30, a2, a3, a4);
    if ( Service < 0 && v27 )
    {
      v29 = *(_QWORD *)(a1 + 184) == 0LL;
      goto LABEL_56;
    }
  }
  else
  {
LABEL_10:
    v11 = *(_QWORD *)&a3->Data1 - 0x11CF3C3D618736E0LL;
    if ( *(_QWORD *)&a3->Data1 == 0x11CF3C3D618736E0LL )
      v11 = *(_QWORD *)a3->Data4 - 0x719B3800AA000C81LL;
    if ( v11 )
    {
      v12 = *(_QWORD *)&a3->Data1 - 132096LL;
      if ( *(_QWORD *)&a3->Data1 == 132096LL )
        v12 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
      if ( v12 )
      {
        v13 = (void *)(a1 - 48);
        return (unsigned int)sub_1800AB790(v13, v5, a4);
      }
    }
    Service = -2147024882;
    v31 = sub_180040F50(0x88uLL);
    if ( v31 )
      v32 = (void *)sub_180544298(v31, (a1 + 56) & -(__int64)(a1 != 48));
    else
      v32 = 0LL;
    if ( v32 )
    {
      Service = sub_1805446D8(v32);
      if ( Service >= 0 )
        Service = QISearch(v32, &stru_1805AFAF0, v5, a4);
      sub_180544B80(v32);
    }
  }
  return (unsigned int)Service;
}
