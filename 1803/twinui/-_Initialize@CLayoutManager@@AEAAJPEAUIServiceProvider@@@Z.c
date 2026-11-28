/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1802322C0
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1802319B0 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180232BFC (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v4; // rax
  int v5; // ebx
  unsigned int v6; // esi
  unsigned int *v7; // r15
  __int64 v8; // r14
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveShell_LayoutManager_Initialize_Start);
  v4 = a2->__vftable;
  v16 = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v4->QueryService)(
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v16);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 72LL))(v16, (char *)this + 176);
    if ( v5 >= 0 )
    {
      v6 = 0;
      v7 = dword_1804BDA10;
      v8 = 0LL;
      do
      {
        if ( v6 >= 0xD )
          break;
        v9 = *v7;
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v5 = CBandWorkArea::CreateInstance(v9, &v15);
        if ( v5 >= 0 )
        {
          v11 = 0LL;
          do
          {
            if ( v11 >= 19 )
              break;
            if ( dword_1804BDA10[v8 + 1 + v11] )
              v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 72LL))(v15);
            else
              v11 = 19LL;
            ++v11;
          }
          while ( v5 >= 0 );
          if ( v5 >= 0 )
          {
            LOBYTE(v10) = 1;
            (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v15 + 40LL))(v15, (char *)this + 176, v10);
            v5 = 0;
            v12 = *((_QWORD *)this + 17);
            if ( v12 != *((_QWORD *)this + 19)
              || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (char *)this + 128,
                         v12 + 1),
                  v5 >= 0) )
            {
              v13 = (_QWORD *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
              if ( v13 )
              {
                *v13 = v15;
                if ( v15 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        ++v6;
        v7 += 20;
        v8 += 20LL;
      }
      while ( v5 >= 0 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveShell_LayoutManager_Initialize_Stop);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return (unsigned int)v5;
}
