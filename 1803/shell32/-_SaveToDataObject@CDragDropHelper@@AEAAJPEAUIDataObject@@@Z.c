/*
 * XREFs of ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801DF1E0
 * Callers:
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1801DBFD0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1801DC050 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801DE270 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1801DBAA8 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetDragContentsCF@@YAGXZ @ 0x1801DE70C (-_GetDragContentsCF@@YAGXZ.c)
 *     ?_GetDragImageBitsCF@@YAGXZ @ 0x1801DE734 (-_GetDragImageBitsCF@@YAGXZ.c)
 *     ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x1801DE7AC (-_GetDragSourceHelperFlagsCF@@YAGXZ.c)
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x1801DF0D0 (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 */

__int64 __fastcall CDragDropHelper::_SaveToDataObject(CDragDropHelper *this, struct IDataObject *a2)
{
  int StreamOnHGlobal; // ebx
  bool v5; // zf
  __int16 DragImageBitsCF; // ax
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 DragContentsCF; // ax
  struct IDataObjectVtbl *v9; // rax
  int v10; // esi
  __int16 DragSourceHelperFlagsCF; // ax
  STGMEDIUM v13; // [rsp+30h] [rbp-29h] BYREF
  __int16 v14; // [rsp+48h] [rbp-11h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h]
  int v16; // [rsp+58h] [rbp-1h]
  int v17; // [rsp+5Ch] [rbp+3h]
  int v18; // [rsp+60h] [rbp+7h]
  int pv; // [rsp+68h] [rbp+Fh] BYREF
  _BOOL8 pv_4; // [rsp+6Ch] [rbp+13h]
  int v21; // [rsp+74h] [rbp+1Bh]
  STGMEDIUM v22; // [rsp+78h] [rbp+1Fh] BYREF

  memset(&v13.tymed + 1, 0, 20);
  v13.tymed = 4;
  StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, &v13.pstm);
  if ( StreamOnHGlobal >= 0 )
  {
    v5 = *((_QWORD *)this + 11) == 0LL;
    pv = 0;
    v21 = 0;
    pv_4 = !v5;
    if ( IStream_Write(v13.pstm, &pv, 0x10u) >= 0 )
    {
      memset(&v22.tymed + 1, 0, 20);
      v22.tymed = 1;
      StreamOnHGlobal = CDragDropHelper::_SaveLayeredBitmapBits(this, &v22.hMetaFilePict, pv_4);
      if ( StreamOnHGlobal < 0 )
      {
LABEL_8:
        ReleaseStgMedium(&v13);
        return (unsigned int)StreamOnHGlobal;
      }
      DragImageBitsCF = _GetDragImageBitsCF();
      v15 = 0LL;
      v17 = -1;
      v14 = DragImageBitsCF;
      lpVtbl = a2->lpVtbl;
      v16 = 1;
      v18 = 1;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *, __int64))lpVtbl->SetData)(
                          a2,
                          &v14,
                          &v22,
                          1LL);
      if ( StreamOnHGlobal < 0 )
      {
        ReleaseStgMedium(&v22);
        goto LABEL_8;
      }
      IStream_Reset(v13.pstm);
      DragContentsCF = _GetDragContentsCF();
      v15 = 0LL;
      v17 = -1;
      v14 = DragContentsCF;
      v9 = a2->lpVtbl;
      v16 = 1;
      v18 = 4;
      StreamOnHGlobal = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *, __int64))v9->SetData)(
                          a2,
                          &v14,
                          &v13,
                          1LL);
    }
    if ( StreamOnHGlobal < 0 )
      goto LABEL_8;
    v10 = *((_DWORD *)this + 51);
    if ( v10 )
    {
      DragSourceHelperFlagsCF = _GetDragSourceHelperFlagsCF();
      StreamOnHGlobal = DataObj_SetDWORDOpt(a2, DragSourceHelperFlagsCF, v10);
      if ( StreamOnHGlobal >= 0 )
        *((_DWORD *)this + 50) = *((_DWORD *)this + 51);
    }
  }
  return (unsigned int)StreamOnHGlobal;
}
