/*
 * XREFs of ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x1803D34A4
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D6D94 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DB694 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800620A8 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        tagRECT *lprcDst)
{
  __int64 v5; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  float v12; // xmm6_4
  __int64 v13; // rdi
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  LONG bottom; // edx
  LONG top; // eax
  LONG right; // ecx
  LONG left; // eax
  LONG v23; // r8d
  LONG v24; // ecx
  LONG v25; // eax
  LONG v26; // r8d
  LONG v27; // edx
  LONG v28; // eax
  LONG v29; // ecx
  LONG v30; // eax
  LONG v31; // r8d
  LONG v32; // ecx
  LONG v33; // eax
  LONG v34; // r8d
  __int64 v36; // [rsp+38h] [rbp-51h] BYREF
  int v37; // [rsp+40h] [rbp-49h] BYREF
  __int64 v38; // [rsp+48h] [rbp-41h] BYREF
  __int64 v39; // [rsp+50h] [rbp-39h] BYREF
  RECT rcSrc; // [rsp+58h] [rbp-31h] BYREF
  RECT rc; // [rsp+68h] [rbp-21h] BYREF
  _DWORD v42[4]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  *(_QWORD *)&rcSrc.left = 0LL;
  v5 = a2;
  *(_QWORD *)&rcSrc.right = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 344LL))(a2, v42);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v39 = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v39);
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v38);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v36 = 0LL;
      v37 = 0;
      v12 = FLOAT_0_5;
      while ( 1 )
      {
        v13 = v38;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, v5, &v36) < 0 || !v36 )
          break;
        if ( (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v36 + 344LL))(v36, &rc) >= 0 && !IsRectEmpty(&rc) )
        {
          rcSrc.left += (int)(float)((float)(v42[0] - rc.left) / v12);
          rcSrc.top += (int)(float)((float)(v42[1] - rc.top) / v12);
          rcSrc.right += (int)(float)((float)(rc.right - v42[2]) / v12);
          rcSrc.bottom += (int)(float)((float)(rc.bottom - v42[3]) / v12);
        }
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v39, &v36);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        v12 = v12 * 10.0;
        if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, a3, v36, &v37) >= 0 )
        {
          if ( v37 )
            break;
        }
        v5 = v39;
      }
      v14 = a4 - 16;
      if ( v14 )
      {
        v15 = v14 - 16;
        if ( v15 )
        {
          v16 = v15 - 16;
          if ( v16 )
          {
            v17 = v16 - 16;
            if ( v17 )
            {
              v18 = v17 - 64;
              if ( v18 )
              {
                if ( v18 == 64 )
                {
                  bottom = rcSrc.bottom;
                  top = rcSrc.bottom;
                  if ( rcSrc.top > rcSrc.bottom )
                    top = rcSrc.top;
                  rcSrc.left += top;
                  if ( rcSrc.top > rcSrc.bottom )
                    bottom = rcSrc.top;
                  rcSrc.right += bottom;
                }
              }
              else
              {
                right = rcSrc.right;
                left = rcSrc.right;
                v23 = rcSrc.top;
                if ( rcSrc.left < rcSrc.right )
                  left = rcSrc.left;
                if ( rcSrc.top >= left )
                {
                  if ( rcSrc.left < rcSrc.right )
                    right = rcSrc.left;
                  v23 = right;
                }
                rcSrc.bottom = v23 - 1;
              }
            }
            else
            {
              v24 = rcSrc.right;
              v25 = rcSrc.right;
              v26 = rcSrc.bottom;
              if ( rcSrc.left < rcSrc.right )
                v25 = rcSrc.left;
              if ( rcSrc.bottom >= v25 )
              {
                if ( rcSrc.left < rcSrc.right )
                  v24 = rcSrc.left;
                v26 = v24;
              }
              rcSrc.top = v26 - 1;
            }
          }
          else
          {
            v27 = rcSrc.right;
            v28 = rcSrc.right;
            if ( rcSrc.left > rcSrc.right )
              v28 = rcSrc.left;
            rcSrc.top += v28;
            if ( rcSrc.left > rcSrc.right )
              v27 = rcSrc.left;
            rcSrc.bottom += v27;
          }
        }
        else
        {
          v29 = rcSrc.bottom;
          v30 = rcSrc.bottom;
          v31 = rcSrc.left;
          if ( rcSrc.top < rcSrc.bottom )
            v30 = rcSrc.top;
          if ( rcSrc.left >= v30 )
          {
            if ( rcSrc.top < rcSrc.bottom )
              v29 = rcSrc.top;
            v31 = v29;
          }
          rcSrc.right = v31 - 1;
        }
      }
      else
      {
        v32 = rcSrc.bottom;
        v33 = rcSrc.bottom;
        v34 = rcSrc.right;
        if ( rcSrc.top < rcSrc.bottom )
          v33 = rcSrc.top;
        if ( rcSrc.right >= v33 )
        {
          if ( rcSrc.top < rcSrc.bottom )
            v32 = rcSrc.top;
          v34 = v32;
        }
        rcSrc.left = v34 - 1;
      }
      if ( CopyRect(lprcDst, &rcSrc) )
      {
        v10 = 0;
      }
      else
      {
        v10 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CB,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)0x80004005LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18B,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x187,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v9);
  }
  return v10;
}
