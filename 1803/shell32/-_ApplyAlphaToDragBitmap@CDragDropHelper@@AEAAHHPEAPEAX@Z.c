/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801DCF9C
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x1801DF0D0 (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18009A2C0 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x1801DC120 (-IsColorKey@@YAHUtagRGBQUAD@@K@Z.c)
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbp
  int *v8; // rsi
  void *v9; // rax
  HGDIOBJ v10; // r14
  HDC v11; // rcx
  HGDIOBJ v12; // rdx
  int v13; // eax
  int v14; // ecx
  struct tagRGBQUAD *v15; // r10
  int v16; // r8d
  int v17; // r11d
  int v18; // edx
  HANDLE CurrentProcess; // rax
  int v20; // ecx
  int v21; // ebp
  int v22; // r9d
  __int64 v23; // r13
  int v24; // eax
  int v25; // r11d
  int v26; // edx
  int v27; // r15d
  int v28; // eax
  int v29; // r10d
  int v30; // r12d
  int v31; // r14d
  int v32; // eax
  __int64 v33; // rax
  bool v34; // cc
  int v35; // r8d
  unsigned __int8 *i; // r9
  int v37; // ecx
  __int16 v38; // ax
  int v40; // [rsp+50h] [rbp-78h]
  int v41; // [rsp+54h] [rbp-74h]
  int v42; // [rsp+58h] [rbp-70h]
  HGDIOBJ h; // [rsp+60h] [rbp-68h] BYREF
  HDC v44; // [rsp+68h] [rbp-60h]
  CDragDropHelper *v45; // [rsp+70h] [rbp-58h]
  int v46; // [rsp+78h] [rbp-50h] BYREF

  v3 = this;
  v45 = this;
  v4 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v44 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v44;
    if ( v44 )
    {
      v8 = (int *)((char *)v3 + 72);
      if ( (int)Create32BitHBITMAP(*((HDC *)v3 + 8), (const struct tagSIZE *)v3 + 9, a3, (HBITMAP *)&h) < 0 )
      {
LABEL_48:
        DeleteObject(hdcSrc);
        return v4;
      }
      v9 = *a3;
      v10 = h;
      v11 = (HDC)*((_QWORD *)v3 + 8);
      v12 = h;
      *((_QWORD *)v3 + 14) = v9;
      SelectObject(v11, v12);
      SelectObject(hdcSrc, *((HGDIOBJ *)v3 + 11));
      BitBlt(*((HDC *)v3 + 8), 0, 0, *v8, *((_DWORD *)v3 + 19), hdcSrc, 0, 0, 0xCC0020u);
      v13 = *v8;
      v14 = *((_DWORD *)v3 + 19);
      v15 = (struct tagRGBQUAD *)*((_QWORD *)v3 + 14);
      v16 = *v8;
      v17 = v14 * *v8;
      if ( v17 )
      {
        do
        {
          --v17;
          if ( !v15->rgbReserved && *(_DWORD *)v15 )
            v15->rgbReserved = -1;
          v18 = *((_DWORD *)v3 + 24);
          if ( v18 != -1 && IsColorKey(*v15, v18) )
            *v15 = 0;
          ++v15;
        }
        while ( v17 );
        v13 = *((_DWORD *)v3 + 18);
        v16 = v13;
        v14 = *((_DWORD *)v3 + 19);
      }
      if ( v14 <= 300 && v13 <= 300 )
      {
LABEL_45:
        v35 = *((_DWORD *)v3 + 19) * v16;
        for ( i = (unsigned __int8 *)*((_QWORD *)v3 + 14); v35; --v35 )
        {
          v37 = (3 * i[3]) >> 2;
          v38 = (unsigned __int8)v37 * i[2];
          i[3] = v37;
          i[2] = (unsigned __int16)(v38 + 255) >> 8;
          i[1] = (unsigned __int16)((unsigned __int8)v37 * i[1] + 255) >> 8;
          *i = (unsigned __int16)((unsigned __int8)v37 * *i + 255) >> 8;
          i += 4;
        }
        DeleteObject(*((HGDIOBJ *)v3 + 11));
        *((_QWORD *)v3 + 11) = v10;
        v4 = 1;
        goto LABEL_48;
      }
      CurrentProcess = GetCurrentProcess();
      if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &v46) && v46 == 1 )
      {
        v16 = *v8;
        goto LABEL_45;
      }
      v20 = *((_DWORD *)v3 + 21);
      v21 = *((_DWORD *)v3 + 20);
      v22 = *((_DWORD *)v3 + 19);
      v16 = *v8;
      v23 = *((_QWORD *)v3 + 14);
      v24 = *v8 - v21;
      v41 = v20;
      if ( v24 <= v21 )
        v24 = *((_DWORD *)v3 + 20);
      v25 = *((_DWORD *)v3 + 19) - v20;
      v40 = v24;
      v26 = v25;
      if ( v25 <= v20 )
        v26 = *((_DWORD *)v3 + 21);
      v42 = v26;
      if ( v22 <= 0 )
      {
LABEL_44:
        hdcSrc = v44;
        goto LABEL_45;
      }
      v27 = v20 - v22;
      v28 = *v8;
      while ( 1 )
      {
        v29 = 0;
        if ( v28 > 0 )
          break;
        v28 = v16;
LABEL_42:
        --v22;
        ++v27;
        --v25;
        if ( v22 <= 0 )
        {
          v3 = v45;
          v10 = h;
          goto LABEL_44;
        }
      }
      v30 = v21;
      while ( !*(_BYTE *)(v23 + 3) )
      {
LABEL_39:
        v28 = *v8;
        ++v29;
        --v30;
        v23 += 4LL;
        if ( v29 >= *v8 )
        {
          v16 = *v8;
          goto LABEL_42;
        }
      }
      if ( v29 >= v21 )
        v31 = v29 - v21;
      else
        v31 = v30;
      v32 = v27;
      if ( v22 >= v20 )
        v32 = v25;
      v33 = (100000 - 100000LL * v31 / v40)
          * (100000 - 100000LL * v32 / v26)
          * *(unsigned __int8 *)(v23 + 3)
          / 10000000000LL;
      v34 = v33 <= 255;
      if ( v33 <= 255 )
      {
        if ( v33 < 0 )
        {
          LOBYTE(v33) = 0;
LABEL_38:
          v20 = v41;
          v26 = v42;
          *(_BYTE *)(v23 + 3) = v33;
          goto LABEL_39;
        }
        v34 = v33 <= 255;
      }
      if ( !v34 )
        LOBYTE(v33) = -1;
      goto LABEL_38;
    }
  }
  return v4;
}
