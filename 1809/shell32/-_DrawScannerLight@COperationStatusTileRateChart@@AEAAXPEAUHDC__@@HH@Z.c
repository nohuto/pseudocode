/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x1802D6214
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x1802D5DF0 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x1800080C8 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A4728 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x18027B718 (-FillRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z @ 0x1802CAFFC (--0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        HDC a2,
        int a3,
        int a4)
{
  int v7; // eax
  char v8; // cl
  int v9; // r15d
  int v10; // esi
  int v11; // r14d
  int v12; // r12d
  ULONGLONG TickCount64; // rax
  __int64 v14; // rcx
  double v15; // xmm0_8
  double v16; // xmm1_8
  HWND v17; // rcx
  int v18; // ecx
  int v19; // edx
  int v20; // r9d
  int v21; // eax
  int v22; // r9d
  int v23; // edx
  int v24; // r8d
  int v25; // r14d
  int v26; // r15d
  int v27; // ebx
  int v28; // ebx
  int v29; // r14d
  int v30; // eax
  int v31; // edx
  int v32; // ebx
  int v33; // edi
  int v34; // eax
  int v35; // edx
  int v36; // [rsp+30h] [rbp-39h]
  int v37; // [rsp+34h] [rbp-35h] BYREF
  int v38; // [rsp+38h] [rbp-31h]
  int v39; // [rsp+3Ch] [rbp-2Dh]
  char v40[8]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v41; // [rsp+48h] [rbp-21h]
  int v42; // [rsp+50h] [rbp-19h]
  __int64 v43; // [rsp+58h] [rbp-11h] BYREF
  int v44; // [rsp+60h] [rbp-9h]
  int v45; // [rsp+68h] [rbp-1h] BYREF
  int v46; // [rsp+70h] [rbp+7h] BYREF
  int v47; // [rsp+74h] [rbp+Bh]
  int v48; // [rsp+78h] [rbp+Fh]
  int v49; // [rsp+7Ch] [rbp+13h]

  v38 = a3;
  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v43, a2);
  v7 = v44;
  v44 = 0;
  if ( !v7 )
  {
    v8 = *((_BYTE *)this + 32);
    v9 = a3 - 4;
    v36 = a3 - 4;
    v45 = 126;
    v10 = 2 - (v8 != 0);
    SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v45, 0LL);
    v11 = v45;
    v12 = v45 / 2;
    if ( *((double *)this + 254) >= 0.0 )
    {
      TickCount64 = GetTickCount64();
      v14 = TickCount64 - *((_QWORD *)this + 255);
      *((_QWORD *)this + 255) = TickCount64;
      v15 = (double)(int)v14;
      if ( v14 < 0 )
        v15 = v15 + 1.844674407370955e19;
      v16 = fmin(3.0, v15 / 22.0) * 14.66666666666667 + *((double *)this + 254);
      *((double *)this + 254) = v16;
      if ( (double)(1000 * v11) / (double)v9 + 1000.0 < v16 )
      {
        *((_QWORD *)this + 255) = 0LL;
        *((_QWORD *)this + 254) = 0xBFF0000000000000uLL;
      }
      else
      {
        v17 = (HWND)*((_QWORD *)this + 3);
        v45 = (int)(v16 * (double)v9 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(v17, &v45, 0LL);
        v18 = *((unsigned __int8 *)this + 2049);
        v19 = *((unsigned __int8 *)this + 2050);
        v20 = v45;
        v21 = v19 | ((v18 | ((*((unsigned __int8 *)this + 2048) | 0x2600) << 8)) << 8);
        v45 = v19 | ((v18 | (*((unsigned __int8 *)this + 2048) << 8)) << 8);
        v22 = v20 - v11;
        v37 = v21;
        v23 = v10 + v36;
        v39 = v10 + v36;
        v24 = v22;
        v25 = a4;
        if ( v22 <= v10 )
          v24 = v10;
        v26 = v22 + v12;
        v27 = v22 + v12;
        if ( v22 + v12 >= v10 + v38 - 4 )
          v27 = v10 + v36;
        v28 = v27 - v24;
        if ( a4 >= a4 - 2 )
          v25 = a4 - 2;
        v29 = v25 - 7;
        if ( v28 > 0 && v29 > 0 )
        {
          v47 = 0;
          v46 = v22;
          v48 = v12;
          v49 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush(
            (__int64)v40,
            (__int64)&v46,
            (unsigned int *)&v45,
            (unsigned int *)&v37);
          v30 = GdipSetLineWrapMode(v41, 3LL);
          v31 = v42;
          if ( v30 )
            v31 = v30;
          v42 = v31;
          Gdiplus::Graphics::FillRectangle((__int64)&v43, (__int64)v40);
          GdipDeleteBrush(v41);
          v23 = v39;
        }
        v32 = v26 + v12;
        v33 = v26;
        if ( v26 <= v10 )
          v33 = v10;
        if ( v32 >= v23 )
          v32 = v23;
        if ( v32 - v33 > 0 && v29 > 0 )
        {
          v47 = 0;
          v46 = v26;
          v48 = v12;
          v49 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush(
            (__int64)v40,
            (__int64)&v46,
            (unsigned int *)&v37,
            (unsigned int *)&v45);
          v34 = GdipSetLineWrapMode(v41, 3LL);
          v35 = v42;
          if ( v34 )
            v35 = v34;
          v42 = v35;
          Gdiplus::Graphics::FillRectangle((__int64)&v43, (__int64)v40);
          GdipDeleteBrush(v41);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 254) = 0LL;
      *((_QWORD *)this + 255) = GetTickCount64();
    }
  }
  GdipDeleteGraphics(v43);
}
