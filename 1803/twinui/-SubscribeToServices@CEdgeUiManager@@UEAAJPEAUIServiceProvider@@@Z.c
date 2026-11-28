/*
 * XREFs of ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180181F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::SubscribeToServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  char *v7; // rdi
  IUnknown **v8; // rbx
  __int64 v9; // r14
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  __int64 v12; // [rsp+78h] [rbp+48h] BYREF
  __int64 v13; // [rsp+80h] [rbp+50h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveSystemMode,
         &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
         &v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
    v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v12);
    v5 = v4;
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
      v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
             a2,
             &IID_IEdgeUiDeviceManager,
             &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
             (char *)this + 288);
      v5 = v4;
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
        v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, char *))a2->QueryService)(
               a2,
               &unk_1804B57B0,
               &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
               (char *)this + 480);
        v5 = v4;
        if ( v4 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 61);
          v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
                 a2,
                 &SID_ImmersiveLayout,
                 &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                 (char *)this + 488);
          v5 = v4;
          if ( v4 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
            v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                   a2,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
                   (char *)this + 496);
            v5 = v4;
            if ( v4 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
              v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                     a2,
                     &IID_IRudeWindowManager,
                     &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
                     (char *)this + 504);
              v5 = v4;
              if ( v4 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
                v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                       a2,
                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                       (char *)this + 528);
                v5 = v4;
                if ( v4 >= 0 )
                {
                  v7 = (char *)this - 24;
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v13 + 24LL))(
                         v13,
                         ((unsigned __int64)this + 80) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64),
                         (char *)this + 172);
                  v5 = v4;
                  if ( v4 >= 0 )
                  {
                    v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 72LL))(v12, (char *)this + 224);
                    v5 = v4;
                    if ( v4 >= 0 )
                    {
                      v8 = (IUnknown **)((char *)this + 296);
                      v9 = 9LL;
                      do
                      {
                        IUnknown_SetSite(*v8++, (IUnknown *)this - 3);
                        --v9;
                      }
                      while ( v9 );
                      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 36) + 24LL))(
                             *((_QWORD *)this + 36),
                             ((unsigned __int64)this + 120) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64));
                      v5 = v4;
                      if ( v4 >= 0 )
                      {
                        CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 24, 0);
                        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 62) + 24LL))(
                               *((_QWORD *)this + 62),
                               ((unsigned __int64)this + 96) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64),
                               (char *)this + 184);
                        v5 = v4;
                        if ( v4 >= 0 )
                        {
                          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 63) + 24LL))(
                                 *((_QWORD *)this + 63),
                                 ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)v7 >> 64),
                                 (char *)this + 188);
                          v5 = v4;
                          if ( v4 >= 0 )
                          {
                            v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 66)
                                                                                             + 72LL))(
                                   *((_QWORD *)this + 66),
                                   ((unsigned __int64)this + 136) & -(__int64)(this != (CEdgeUiManager *)24),
                                   (char *)this + 192);
                            v5 = v4;
                            if ( v4 >= 0 )
                            {
                              v5 = 0;
                              goto LABEL_33;
                            }
                            v6 = 784LL;
                          }
                          else
                          {
                            v6 = 783LL;
                          }
                        }
                        else
                        {
                          v6 = 782LL;
                        }
                      }
                      else
                      {
                        v6 = 778LL;
                      }
                    }
                    else
                    {
                      v6 = 770LL;
                    }
                  }
                  else
                  {
                    v6 = 769LL;
                  }
                }
                else
                {
                  v6 = 767LL;
                }
              }
              else
              {
                v6 = 766LL;
              }
            }
            else
            {
              v6 = 765LL;
            }
          }
          else
          {
            v6 = 764LL;
          }
        }
        else
        {
          v6 = 763LL;
        }
      }
      else
      {
        v6 = 762LL;
      }
    }
    else
    {
      v6 = 761LL;
    }
  }
  else
  {
    v6 = 760LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
