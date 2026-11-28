/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18003B814
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18003B7B0 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18001516C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180073EC0 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, struct IServiceProvider *a2, __int64 a3)
{
  IServiceProvider_vtbl *v5; // rax
  int Instance; // ebx
  void *v7; // r8
  unsigned int v8; // esi
  unsigned int *v9; // r14
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  _QWORD *v17; // [rsp+20h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v17 = v19;
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Start,
      a3,
      1LL);
  }
  v5 = a2->__vftable;
  v18 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *, _QWORD *))v5->QueryService)(
               a2,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v18,
               v17);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 72LL))(v18, (char *)this + 176);
    if ( Instance >= 0 )
    {
      v8 = 0;
      v9 = dword_1804BC7B0;
      v10 = 0LL;
      while ( 1 )
      {
        if ( v8 >= 0xD )
          goto LABEL_21;
        v11 = *v9;
        v19[0] = 0LL;
        Instance = CBandWorkArea::CreateInstance(v11, v19);
        if ( Instance < 0 )
          goto LABEL_18;
        v12 = 0LL;
        do
        {
          if ( v12 >= 19 )
            break;
          if ( dword_1804BC7B0[v10 + 1 + v12] )
            Instance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 72LL))(v19[0]);
          else
            v12 = 19LL;
          ++v12;
        }
        while ( Instance >= 0 );
        if ( Instance < 0 )
          goto LABEL_18;
        LOBYTE(v7) = 1;
        (*(void (__fastcall **)(_QWORD, char *, void *))(*(_QWORD *)v19[0] + 40LL))(v19[0], (char *)this + 176, v7);
        Instance = 0;
        v13 = *((_QWORD *)this + 17);
        if ( v13 == *((_QWORD *)this + 19) )
        {
          Instance = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                       (__int64)this + 128,
                       v13 + 1,
                       v7);
          if ( Instance < 0 )
            goto LABEL_18;
        }
        v14 = (_QWORD *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
        if ( !v14 )
          goto LABEL_18;
        *v14 = v19[0];
        if ( v19[0] )
          break;
LABEL_20:
        ++v8;
        v9 += 20;
        v10 += 20LL;
        if ( Instance < 0 )
          goto LABEL_21;
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 8LL))(v19[0]);
LABEL_18:
      v15 = v19[0];
      if ( v19[0] )
      {
        v19[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Initialize_Stop,
      v7,
      1LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  return (unsigned int)Instance;
}
