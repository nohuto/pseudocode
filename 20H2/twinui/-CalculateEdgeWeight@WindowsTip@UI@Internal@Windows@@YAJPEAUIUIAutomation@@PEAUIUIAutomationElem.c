/*
 * XREFs of ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x18039A2AC
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18039DEF8 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000754C (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CalculateEdgeWeight(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        tagRECT *lprcDst)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v8)(__int64, _DWORD *); // rax
  int v10; // eax
  unsigned int v11; // edi
  int v12; // eax
  float v13; // xmm6_4
  __int64 v14; // rdi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  int v19; // esi
  LONG bottom; // edx
  LONG top; // eax
  LONG right; // ecx
  LONG left; // eax
  LONG v24; // r8d
  LONG v25; // ecx
  LONG v26; // eax
  LONG v27; // r8d
  LONG v28; // edx
  LONG v29; // eax
  LONG v30; // ecx
  LONG v31; // eax
  LONG v32; // r8d
  LONG v33; // ecx
  LONG v34; // eax
  LONG v35; // r8d
  __int64 v37; // [rsp+38h] [rbp-51h] BYREF
  int v38; // [rsp+40h] [rbp-49h] BYREF
  __int64 v39; // [rsp+48h] [rbp-41h] BYREF
  __int64 v40; // [rsp+50h] [rbp-39h] BYREF
  RECT rcSrc; // [rsp+58h] [rbp-31h] BYREF
  RECT rc; // [rsp+68h] [rbp-21h] BYREF
  _DWORD v43[4]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v5 = a2;
  v8 = *(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 344LL);
  rcSrc = 0LL;
  v10 = v8(a2, v43);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v40 = v5;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v40);
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v39);
    v11 = v12;
    if ( v12 >= 0 )
    {
      v37 = 0LL;
      v38 = 0;
      v13 = FLOAT_0_5;
      while ( 1 )
      {
        v14 = v39;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 24LL))(v14, v5, &v37) < 0 || !v37 )
          break;
        if ( (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)v37 + 344LL))(v37, &rc) >= 0 && !IsRectEmpty(&rc) )
        {
          rcSrc.left += (int)(float)((float)(v43[0] - rc.left) / v13);
          rcSrc.top += (int)(float)((float)(v43[1] - rc.top) / v13);
          rcSrc.right += (int)(float)((float)(rc.right - v43[2]) / v13);
          rcSrc.bottom += (int)(float)((float)(rc.bottom - v43[3]) / v13);
        }
        Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v40, &v37);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
        v13 = v13 * 10.0;
        if ( (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a1 + 24LL))(a1, a3, v37, &v38) >= 0 )
        {
          if ( v38 )
            break;
        }
        v5 = v40;
      }
      v15 = a4 - 16;
      if ( v15 )
      {
        v16 = v15 - 16;
        if ( v16 )
        {
          v17 = v16 - 16;
          if ( v17 )
          {
            v18 = v17 - 16;
            if ( v18 )
            {
              v19 = v18 - 64;
              if ( v19 )
              {
                if ( v19 == 64 )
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
                v24 = rcSrc.top;
                if ( rcSrc.left < rcSrc.right )
                  left = rcSrc.left;
                if ( rcSrc.top >= left )
                {
                  if ( rcSrc.left < rcSrc.right )
                    right = rcSrc.left;
                  v24 = right;
                }
                rcSrc.bottom = v24 - 1;
              }
            }
            else
            {
              v25 = rcSrc.right;
              v26 = rcSrc.right;
              v27 = rcSrc.bottom;
              if ( rcSrc.left < rcSrc.right )
                v26 = rcSrc.left;
              if ( rcSrc.bottom >= v26 )
              {
                if ( rcSrc.left < rcSrc.right )
                  v25 = rcSrc.left;
                v27 = v25;
              }
              rcSrc.top = v27 - 1;
            }
          }
          else
          {
            v28 = rcSrc.right;
            v29 = rcSrc.right;
            if ( rcSrc.left > rcSrc.right )
              v29 = rcSrc.left;
            rcSrc.top += v29;
            if ( rcSrc.left > rcSrc.right )
              v28 = rcSrc.left;
            rcSrc.bottom += v28;
          }
        }
        else
        {
          v30 = rcSrc.bottom;
          v31 = rcSrc.bottom;
          v32 = rcSrc.left;
          if ( rcSrc.top < rcSrc.bottom )
            v31 = rcSrc.top;
          if ( rcSrc.left >= v31 )
          {
            if ( rcSrc.top < rcSrc.bottom )
              v30 = rcSrc.top;
            v32 = v30;
          }
          rcSrc.right = v32 - 1;
        }
      }
      else
      {
        v33 = rcSrc.bottom;
        v34 = rcSrc.bottom;
        v35 = rcSrc.right;
        if ( rcSrc.top < rcSrc.bottom )
          v34 = rcSrc.top;
        if ( rcSrc.right >= v34 )
        {
          if ( rcSrc.top < rcSrc.bottom )
            v33 = rcSrc.top;
          v35 = v33;
        }
        rcSrc.left = v35 - 1;
      }
      if ( CopyRect(lprcDst, &rcSrc) )
      {
        v11 = 0;
      }
      else
      {
        v11 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C8,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)0x80004005LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x188,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v10);
  }
  return v11;
}
