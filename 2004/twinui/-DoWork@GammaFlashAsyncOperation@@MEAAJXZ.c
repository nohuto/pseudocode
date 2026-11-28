/*
 * XREFs of ?DoWork@GammaFlashAsyncOperation@@MEAAJXZ @ 0x180226F30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18022E770 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GammaFlashAsyncOperation::DoWork(GammaFlashAsyncOperation *this)
{
  HRESULT DXGIFactory; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  unsigned int v5; // r15d
  void *v6; // rbx
  int v7; // eax
  int v8; // r12d
  unsigned int v9; // r14d
  __int64 v10; // rbx
  int v11; // eax
  int v12; // ebx
  wil::details::in1diag3 *v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  unsigned int i; // r14d
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  const char *v21; // [rsp+28h] [rbp-18h]
  void *ppFactory[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v24; // [rsp+88h] [rbp+48h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+50h] BYREF
  __int64 v26; // [rsp+98h] [rbp+58h] BYREF

  ppFactory[1] = (void *)-2LL;
  ppFactory[0] = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppFactory);
  DXGIFactory = CreateDXGIFactory(&GUID_7b7166ec_21c7_44ae_b21a_c9ae321ae369, ppFactory);
  v3 = DXGIFactory;
  if ( DXGIFactory >= 0 )
  {
    v5 = 0;
    while ( !v24 )
    {
      v6 = ppFactory[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v7 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, v5, &v26);
      v8 = v7;
      if ( v7 >= 0 )
      {
        v25 = 0LL;
        v9 = 0;
        do
        {
          v10 = v26;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, v9, &v25);
          v12 = v11;
          v13 = retaddr;
          if ( v11 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
            v16 = (**v25)(v25, &GUID_a6d2316f_af6f_49f0_a8a8_a0c474f10236, &v24);
            v13 = retaddr;
            if ( v16 >= 0 )
              break;
            v14 = (unsigned int)v16;
            v15 = 3101LL;
          }
          else
          {
            v14 = (unsigned int)v11;
            v15 = 3099LL;
          }
          wil::details::in1diag3::_Log_Hr(
            v13,
            (void *)v15,
            (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)v14);
          ++v9;
        }
        while ( v12 != -2005270526 );
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xC14,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      }
      ++v5;
      if ( v8 == -2005270526 )
      {
        if ( !v24 )
        {
          v3 = -2147467259;
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0xC26,
            (unsigned int)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
            (const char *)0x80004005LL,
            (int)"Failed to obtain DXGIOutputPartner for gamma flash",
            v21);
          goto LABEL_25;
        }
        break;
      }
    }
    for ( i = 0; i < *((_DWORD *)this + 62); ++i )
    {
      _m_prefetchw((char *)this + 252);
      v18 = *((_DWORD *)this + 63);
      do
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange((volatile signed __int32 *)this + 63, v18, v18);
      }
      while ( v19 != v18 );
      if ( v18 )
        break;
      DXGIFactory = (*(__int64 (__fastcall **)(__int64, char *, void *))(*(_QWORD *)v24 + 24LL))(
                      v24,
                      (char *)this + 232,
                      &unk_1804F6B40);
      v3 = DXGIFactory;
      if ( DXGIFactory < 0 )
      {
        v4 = 3116LL;
        goto LABEL_28;
      }
      Sleep(*((_DWORD *)this + 61));
      DXGIFactory = (*(__int64 (__fastcall **)(__int64, void *, void *))(*(_QWORD *)v24 + 24LL))(
                      v24,
                      &unk_1804F6AE0,
                      &unk_1804F6B40);
      v3 = DXGIFactory;
      if ( DXGIFactory < 0 )
      {
        v4 = 3118LL;
        goto LABEL_28;
      }
      Sleep(*((_DWORD *)this + 61));
    }
    v3 = 0;
  }
  else
  {
    v4 = 3087LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)DXGIFactory);
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppFactory);
  return v3;
}
