/*
 * XREFs of GetClipFormatFlags @ 0x180004CAC
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180002000 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804366B0 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1800023F8 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetClipFormatFlags(struct IDataObject *a1, _DWORD *a2, _DWORD *a3)
{
  int v6; // r12d
  unsigned int i; // r14d
  __int16 v8; // cx
  __int16 v9; // ax
  __int16 v10; // ax
  struct IDataObjectVtbl *lpVtbl; // rax
  _DWORD *v12; // rax
  int DWORD; // eax
  STGMEDIUM v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+60h] [rbp-A0h]
  int v20; // [rsp+64h] [rbp-9Ch]
  int v21; // [rsp+68h] [rbp-98h]
  unsigned int v22[4]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v23[4]; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv[255]; // [rsp+88h] [rbp-78h]

  *a2 = 0;
  *a3 = 0;
  if ( a1 )
  {
    if ( ((int (__fastcall *)(struct IDataObject *, __int64, __int64 *))a1->lpVtbl->EnumFormatEtc)(a1, 1LL, &v16) >= 0 )
    {
      do
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _WORD *, unsigned int *))(*(_QWORD *)v16 + 24LL))(
               v16,
               64LL,
               v23,
               v22);
        if ( v6 >= 0 )
        {
          for ( i = 0; i < v22[0]; ++i )
          {
            v8 = v23[16 * i];
            if ( v8 == 15 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 1u;
            if ( v8 == word_18067B4EE && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 2u;
            if ( v8 == word_18067B4E4 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 4u;
            if ( v8 == word_18067B50A && ((__int64)pv[4 * i + 2] & 8) != 0 )
              *a2 |= 0x400u;
            if ( v8 == word_18067B4E6 && ((__int64)pv[4 * i + 2] & 0xD) != 0 )
              *a2 |= 8u;
            if ( v8 == word_18067B4E8 && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x10u;
            if ( v8 == word_18067B4FA && ((__int64)pv[4 * i + 2] & 1) != 0 )
              *a2 |= 0x100u;
            if ( v8 == word_18067B4FC && ((__int64)pv[4 * i + 2] & 1) != 0 )
            {
              DWORD = DataObj_GetDWORD(a1, (unsigned __int16)word_18067B4FC, 0);
              *a3 = DWORD;
              if ( DWORD )
                *a2 |= 0x200u;
            }
            v9 = v23[16 * i];
            if ( v9 == word_18067B51A || v9 == word_18067B51C )
              *a2 |= 0x800u;
            CoTaskMemFree(pv[4 * i]);
          }
        }
      }
      while ( !v6 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( (*a2 & 0x208) == 8 )
    {
      if ( (*(_BYTE *)a2 & 0x10) != 0 )
      {
        v10 = word_18067B4E8;
      }
      else
      {
        if ( (*a2 & 0x100) == 0 )
          return 0LL;
        v10 = word_18067B4FA;
      }
      v18 = 0LL;
      v20 = -1;
      v17 = v10;
      v19 = 1;
      memset(&v15, 0, sizeof(v15));
      lpVtbl = a1->lpVtbl;
      v21 = 1;
      if ( !((unsigned int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v17, &v15) )
      {
        v12 = GlobalLock(v15.hBitmap);
        if ( v12 )
        {
          if ( *v12 && (v12[1] & 0x8000) != 0 )
            *a2 |= 0x80u;
          GlobalUnlock(v15.hBitmap);
        }
        ReleaseStgMedium(&v15);
      }
    }
  }
  return 0LL;
}
