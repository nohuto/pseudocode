/*
 * XREFs of ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180056560
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180054F10 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000CD18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x18002B844 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::_Initialize(CLayoutManager *this, struct IServiceProvider *a2, __int64 a3)
{
  IServiceProvider_vtbl *v5; // rax
  int v6; // ebx
  void *v7; // r8
  unsigned int v8; // esi
  unsigned int *v9; // r14
  __int64 v10; // r15
  unsigned int v11; // ecx
  __int64 v12; // rdi
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // [rsp+78h] [rbp+48h] BYREF
  __int64 v18; // [rsp+80h] [rbp+50h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ImmersiveShell_LayoutManager_Initialize_Start,
      a3);
  v5 = a2->__vftable;
  v18 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v5->QueryService)(
         a2,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &v18);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v18 + 72LL))(v18, (char *)this + 176);
    if ( v6 >= 0 )
    {
      v8 = 0;
      v9 = dword_1804D5320;
      v10 = 0LL;
      while ( 1 )
      {
        if ( v8 >= 0xD )
          goto LABEL_21;
        v11 = *v9;
        v17 = 0LL;
        v6 = CBandWorkArea::CreateInstance(v11, &v17);
        if ( v6 < 0 )
          goto LABEL_18;
        v12 = 0LL;
        do
        {
          if ( v12 >= 19 )
            break;
          if ( dword_1804D5320[v10 + 1 + v12] )
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 72LL))(v17);
          else
            v12 = 19LL;
          ++v12;
        }
        while ( v6 >= 0 );
        if ( v6 < 0 )
          goto LABEL_18;
        LOBYTE(v7) = 1;
        (*(void (__fastcall **)(__int64, char *, void *))(*(_QWORD *)v17 + 40LL))(v17, (char *)this + 176, v7);
        v6 = 0;
        v13 = *((_QWORD *)this + 17);
        if ( v13 == *((_QWORD *)this + 19) )
        {
          v6 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)this + 128,
                 v13 + 1,
                 v7);
          if ( v6 < 0 )
            goto LABEL_18;
        }
        v14 = (_QWORD *)(*((_QWORD *)this + 16) + 8 * (*((_QWORD *)this + 17))++);
        if ( !v14 )
          goto LABEL_18;
        *v14 = v17;
        if ( v17 )
          break;
LABEL_20:
        ++v8;
        v9 += 20;
        v10 += 20LL;
        if ( v6 < 0 )
          goto LABEL_21;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
LABEL_18:
      v15 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ImmersiveShell_LayoutManager_Initialize_Stop,
      (__int64)v7);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v18);
  return (unsigned int)v6;
}
