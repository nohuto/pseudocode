/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x180251310
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x180253744 (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18009A99C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x1802504AC (-IsColorKey@@YAHUtagRGBQUAD@@K@Z.c)
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r15
  int *v8; // rsi
  HGDIOBJ v9; // rbp
  HDC v10; // rcx
  HGDIOBJ v11; // rdx
  int v12; // eax
  int v13; // ecx
  struct tagRGBQUAD *v14; // r10
  int v15; // r8d
  int v16; // r11d
  int v17; // edx
  HANDLE CurrentProcess; // rax
  int v19; // r13d
  int v20; // ecx
  int v21; // r9d
  __int64 v22; // r14
  int v23; // r12d
  int v24; // r10d
  int v25; // eax
  int v26; // eax
  int v27; // r11d
  int v28; // ebp
  int v29; // edi
  int v30; // eax
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rax
  bool v34; // cc
  int v35; // r8d
  unsigned __int8 *i; // r9
  int v37; // ecx
  __int16 v38; // ax
  int v40; // [rsp+54h] [rbp-64h]
  HGDIOBJ h; // [rsp+58h] [rbp-60h] BYREF
  CDragDropHelper *v42; // [rsp+60h] [rbp-58h]
  HDC v43; // [rsp+68h] [rbp-50h]
  int v44; // [rsp+70h] [rbp-48h] BYREF

  v3 = this;
  v42 = this;
  v4 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v43 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v43;
    if ( v43 )
    {
      v8 = (int *)((char *)v3 + 72);
      if ( (int)Create32BitHBITMAP(*((HDC *)v3 + 8), (const struct tagSIZE *)v3 + 9, a3, (HBITMAP *)&h) >= 0 )
      {
        v9 = h;
        v10 = (HDC)*((_QWORD *)v3 + 8);
        v11 = h;
        *((_QWORD *)v3 + 14) = *a3;
        SelectObject(v10, v11);
        SelectObject(hdcSrc, *((HGDIOBJ *)v3 + 11));
        BitBlt(*((HDC *)v3 + 8), 0, 0, *v8, *((_DWORD *)v3 + 19), hdcSrc, 0, 0, 0xCC0020u);
        v12 = *v8;
        v13 = *((_DWORD *)v3 + 19);
        v14 = (struct tagRGBQUAD *)*((_QWORD *)v3 + 14);
        v15 = *v8;
        v16 = v13 * *v8;
        if ( v16 )
        {
          do
          {
            --v16;
            if ( !v14->rgbReserved && *(_DWORD *)v14 )
              v14->rgbReserved = -1;
            v17 = *((_DWORD *)v3 + 24);
            if ( v17 != -1 && IsColorKey(*v14, v17) )
              *v14 = 0;
            ++v14;
          }
          while ( v16 );
          v12 = *((_DWORD *)v3 + 18);
          v15 = v12;
          v13 = *((_DWORD *)v3 + 19);
        }
        if ( v13 > 300 || v12 > 300 )
        {
          CurrentProcess = GetCurrentProcess();
          if ( (unsigned int)GetProcessUIContextInformation(CurrentProcess, &v44) && v44 == 1 )
          {
            v15 = *v8;
            goto LABEL_43;
          }
          v19 = *((_DWORD *)v3 + 20);
          v20 = *((_DWORD *)v3 + 21);
          v21 = *((_DWORD *)v3 + 19);
          v15 = *v8;
          v22 = *((_QWORD *)v3 + 14);
          v23 = *v8 - v19;
          if ( v23 <= v19 )
            v23 = *((_DWORD *)v3 + 20);
          v24 = *((_DWORD *)v3 + 19) - v20;
          v25 = v24;
          if ( v24 <= v20 )
            v25 = *((_DWORD *)v3 + 21);
          v40 = v25;
          if ( v21 > 0 )
          {
            v26 = *v8;
            v27 = v20 - v21;
            while ( 1 )
            {
              v28 = 0;
              if ( v26 > 0 )
                break;
              v26 = v15;
LABEL_41:
              --v21;
              --v24;
              ++v27;
              if ( v21 <= 0 )
              {
                v3 = v42;
                hdcSrc = v43;
                v9 = h;
                goto LABEL_43;
              }
            }
            v29 = v19;
            while ( !*(_BYTE *)(v22 + 3) )
            {
LABEL_38:
              v26 = *v8;
              ++v28;
              --v29;
              v22 += 4LL;
              if ( v28 >= *v8 )
              {
                v15 = *v8;
                goto LABEL_41;
              }
            }
            v30 = v29;
            if ( v28 >= v19 )
              v30 = v28 - v19;
            v31 = 100000 - 100000LL * v30 / v23;
            v32 = v27;
            if ( v21 >= v20 )
              v32 = v24;
            v33 = (100000 - 100000LL * v32 / v40) * v31 * *(unsigned __int8 *)(v22 + 3) / 10000000000LL;
            v34 = v33 <= 255;
            if ( v33 <= 255 )
            {
              if ( v33 < 0 )
              {
                LOBYTE(v33) = 0;
LABEL_37:
                *(_BYTE *)(v22 + 3) = v33;
                goto LABEL_38;
              }
              v34 = v33 <= 255;
            }
            if ( !v34 )
              LOBYTE(v33) = -1;
            goto LABEL_37;
          }
        }
LABEL_43:
        v35 = *((_DWORD *)v3 + 19) * v15;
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
        *((_QWORD *)v3 + 11) = v9;
        v4 = 1;
      }
      DeleteObject(hdcSrc);
    }
  }
  return v4;
}
