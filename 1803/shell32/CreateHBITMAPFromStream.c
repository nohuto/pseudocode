/*
 * XREFs of CreateHBITMAPFromStream @ 0x1800196D4
 * Callers:
 *     ?_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x18000AB60 (-_GetThumbnailInternal@CPropertyThumbnailHandler@@IEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18009A2C0 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateHBITMAPFromStream(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // ebx
  HRESULT v7; // edi
  HDC DC; // r14
  int v9; // eax
  void *v10; // rbx
  HDC CompatibleDC; // rax
  HDC v12; // rsi
  HGDIOBJ v13; // r15
  HBRUSH SysColorBrush; // rax
  int nNumber[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  int nNumerator[2]; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  RECT h; // [rsp+50h] [rbp-20h] BYREF

  *a4 = 0LL;
  *(_QWORD *)nNumber = a2;
  v5 = a2;
  v7 = CoCreateInstance(&CLSID_ShellImageDataFactory, 0LL, 1u, &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, a1, &v17);
    if ( v7 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, 0LL, 0LL, 0LL) >= 0
        || (v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(
                   v17,
                   1LL,
                   (unsigned int)nNumber[0],
                   (unsigned int)nNumber[1]),
            v7 >= 0) )
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 144LL))(v17, nNumerator);
        if ( nNumerator[0] && nNumerator[1] && (nNumerator[0] > v5 || nNumerator[1] > nNumber[1]) )
        {
          if ( nNumerator[1] * v5 <= nNumerator[0] * nNumber[1] )
            nNumber[1] = MulDiv(nNumber[0], nNumerator[1], nNumerator[0]);
          else
            nNumber[0] = MulDiv(nNumber[1], nNumerator[0], nNumerator[1]);
        }
        else
        {
          *(_QWORD *)nNumber = *(_QWORD *)nNumerator;
        }
        DC = GetDC(0LL);
        v9 = Create32BitHBITMAP(DC, (const struct tagSIZE *)nNumber, 0LL, (HBITMAP *)&h);
        v10 = *(void **)&h.left;
        v7 = v9;
        if ( v9 >= 0 )
        {
          CompatibleDC = CreateCompatibleDC(DC);
          v12 = CompatibleDC;
          if ( CompatibleDC )
          {
            v13 = SelectObject(CompatibleDC, v10);
            *(_QWORD *)&h.left = 0LL;
            h.right = nNumber[0];
            h.bottom = nNumber[1];
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17) )
            {
              SysColorBrush = GetSysColorBrush(5);
              FillRect(v12, &h, SysColorBrush);
            }
            v7 = (*(__int64 (__fastcall **)(__int64, HDC, RECT *, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, v12, &h, 0LL);
            SelectObject(v12, v13);
            DeleteDC(v12);
          }
        }
        ReleaseDC(0LL, DC);
        if ( v7 < 0 )
        {
          if ( v10 )
            DeleteObject(v10);
        }
        else
        {
          *a4 = v10;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
