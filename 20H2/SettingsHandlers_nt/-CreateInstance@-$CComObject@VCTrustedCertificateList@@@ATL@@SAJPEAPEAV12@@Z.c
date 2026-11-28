/*
 * XREFs of ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1801F9F8C
 * Callers:
 *     ?CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z @ 0x1801F98CC (-CTrustedCertificateList_CreateInstance@@YAJPEAPEAUITrustedCertificateListInternal@@@Z.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180010AE0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ATL::CComObject<CTrustedCertificateList>::CreateInstance(_QWORD *a1)
{
  _QWORD *v1; // r14
  unsigned int v3; // esi
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  _DWORD *v9; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  try
  {
    *a1 = 0LL;
    v3 = -2147024882;
    v4 = operator new(0x60uLL);
    v5 = v4;
    if ( v4 )
    {
      v4[2] = 0;
      *((_OWORD *)v4 + 1) = 0LL;
      *((_OWORD *)v4 + 2) = 0LL;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_BYTE *)v4 + 56) = 0;
      *(_QWORD *)v4 = &CTrustedCertificateList::`vftable';
      *((_QWORD *)v4 + 8) = 0LL;
      *((_QWORD *)v4 + 9) = 0LL;
      *((_QWORD *)v4 + 10) = 0LL;
      v4[22] = 0;
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
      {
        if ( *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
        {
          WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && *(_BYTE *)(v6 + 25) >= 5u && (*(_DWORD *)(v6 + 28) & 0x20000) != 0 )
          WPP_SF_(*(_QWORD *)(v6 + 16), 0xDu, &WPP_7afae0650ce03c50f58859a2dbe15895_Traceguids);
      }
      *(_QWORD *)v5 = &ATL::CComObject<CTrustedCertificateList>::`vftable';
      _InterlockedIncrement((volatile signed __int32 *)ATL::_pAtlModule + 3);
    }
    else
    {
      v5 = 0LL;
    }
    v9 = v5;
  }
  catch ( ... )
  {
    v1 = a1;
    v3 = -2147024882;
    v5 = v9;
  }
  if ( v5 )
  {
    v7 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)(v5 + 4));
    if ( v7 >= 0 )
    {
      *((_BYTE *)v5 + 56) = 1;
      v7 = 0;
    }
    v3 = 0;
    if ( v7 < 0 )
      v3 = v7;
    if ( v3 )
    {
      (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return v3;
}
