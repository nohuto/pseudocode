/*
 * XREFs of ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x180229300
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x180065A20 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801C041C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180224F08 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x180227E78 (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x1802281EC (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x18022912C (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802B4540 (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDragDropHelper::s_ExtractThumbnailThreadProc(struct tagSIZE *hMem, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  IStream *v5; // rcx
  HRESULT v6; // r15d
  HDC CompatibleDC; // rax
  HDC v8; // rbx
  struct tagSIZE *v9; // r14
  HGDIOBJ v10; // rsi
  HGDIOBJ v11; // r12
  int v12; // edx
  int v13; // r8d
  LONG cy; // eax
  int v15; // r9d
  int cx; // ecx
  __int16 ComputedDragImageCF; // ax
  unsigned int DWORD; // eax
  __int16 v19; // ax
  __int16 IsComputingImageCF; // ax
  __int64 v21; // rcx
  __int64 v22; // r8
  const struct _GUID *v24; // [rsp+20h] [rbp-39h]
  unsigned int v25; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-19h] BYREF
  void *v28; // [rsp+48h] [rbp-11h] BYREF
  void *v29; // [rsp+50h] [rbp-9h] BYREF
  int v30; // [rsp+58h] [rbp-1h] BYREF
  int v31; // [rsp+60h] [rbp+7h] BYREF
  int v32; // [rsp+64h] [rbp+Bh]
  int v33; // [rsp+68h] [rbp+Fh]
  LONG v34; // [rsp+6Ch] [rbp+13h]
  _DWORD v35[4]; // [rsp+70h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)hMem, (__int64)&Shell32_DragDropHelper_ExtractThumbnail_Start, a3);
  v4 = SHCoInitialize();
  v5 = (IStream *)*hMem;
  ppv = 0LL;
  v6 = v4;
  CoGetInterfaceAndReleaseStream(v5, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
  *hMem = 0LL;
  if ( ppv )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    v8 = CompatibleDC;
    if ( CompatibleDC )
    {
      v9 = hMem + 1;
      if ( (int)Create32BitHBITMAP(CompatibleDC, hMem + 1, &v29, (HBITMAP *)&h) >= 0 )
      {
        v10 = h;
        v11 = SelectObject(v8, h);
        memset_0(v29, 0, 4LL * v9->cx * hMem[1].cy);
        if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &h) >= 0 )
        {
          if ( (*(int (__fastcall **)(HGDIOBJ, int *))(*(_QWORD *)h + 56LL))(h, &v30) >= 0 )
          {
            cy = hMem[1].cy;
            v15 = 4;
            v31 = 0;
            v32 = 0;
            cx = v9->cx;
            if ( (unsigned int)v30 < 4 )
              v15 = v30;
            v34 = cy;
            v33 = cx;
            if ( (int)CItemThumbnail_CreateSingleImageInstance(cx, v12, v13, v15, v24, &v28) >= 0 )
            {
              CDragDropHelper::s_DetermineThumbnailFlags((struct IShellItemArray *)h, (enum ITSIF *)&v25);
              if ( (*(int (__fastcall **)(void *, HGDIOBJ, _QWORD))(*(_QWORD *)v28 + 32LL))(v28, h, v25) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, int *, _DWORD *))(*(_QWORD *)v28 + 56LL))(v28, &v31, v35) >= 0 )
                {
                  v32 = v34 + v35[1] - v35[3];
                  v31 += (v33 + v35[0] - v35[2] - v31) / 2;
                }
                if ( (*(int (__fastcall **)(void *, HDC, int *, _QWORD))(*(_QWORD *)v28 + 64LL))(v28, v8, &v31, 0LL) >= 0 )
                {
                  ComputedDragImageCF = _GetComputedDragImageCF();
                  DWORD = DataObj_GetDWORD((struct IDataObject *)ppv, ComputedDragImageCF, 0);
                  if ( DWORD )
                    DeleteObject((HGDIOBJ)DWORD);
                  v19 = _GetComputedDragImageCF();
                  DataObj_SetDWORDOpt((struct IDataObject *)ppv, v19, (int)v10);
                  v10 = 0LL;
                  IsComputingImageCF = _GetIsComputingImageCF();
                  DataObj_SetDWORDOpt((struct IDataObject *)ppv, IsComputingImageCF, 0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
            }
          }
          (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)h + 16LL))(h);
        }
        SelectObject(v8, v11);
        if ( v10 )
          DeleteObject(v10);
      }
      DeleteDC(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v6 )
    CoUninitialize();
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v21, (__int64)&Shell32_DragDropHelper_ExtractThumbnail_Stop, v22);
  return 0LL;
}
