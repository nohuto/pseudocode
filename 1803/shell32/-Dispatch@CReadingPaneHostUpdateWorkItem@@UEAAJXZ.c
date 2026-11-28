/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180381CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180022CF8 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180084B2C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x180382418 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x180382EE4 (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v2; // ebp
  __int64 v3; // rax
  IUnknown *v4; // rcx
  int v5; // eax
  BOOL v6; // edi
  __int64 v7; // rdx
  HRESULT v8; // eax
  BOOL v9; // esi
  __int64 v10; // rcx
  int v11; // eax
  IUnknown **v12; // rcx
  __int64 result; // rax
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  BOOL value; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = *((_QWORD *)this + 12);
    v4 = 0LL;
    v2 = -2147467259;
    *(_DWORD *)(v3 + 332) = 1;
    punk = 0LL;
    if ( *((_QWORD *)this + 9) )
    {
      v5 = CMarshaledInterface::_Unmarshal(
             (CReadingPaneHostUpdateWorkItem *)((char *)this + 72),
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)&punk,
             1);
      v4 = punk;
      v2 = v5;
    }
    if ( v2 < 0 )
      goto LABEL_26;
    v6 = 0;
    v7 = *(_QWORD *)(*((_QWORD *)this + 12) + 344LL);
    if ( v7 )
    {
      if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))v4->lpVtbl[2].AddRef)(
             v4,
             v7,
             0x10000000LL,
             &value) >= 0 )
        v6 = value;
    }
    else
    {
      v6 = 1;
    }
    v8 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", &value);
    v9 = value;
    if ( v8 < 0 )
      v9 = 0;
    if ( (unsigned int)IsReadingPaneEnabled()
      && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 12) + 336LL)) )
    {
      if ( !v6 && !*((_DWORD *)this + 23) && v9 )
        goto LABEL_26;
      if ( v9 )
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(
          *((CReadingPaneModuleHost **)this + 12),
          *((struct IPropertyBag **)this + 13));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v10, &Shell32_ReadingPaneModule_Load_Start);
      if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*((_QWORD *)this + 12) + 312LL) + 24LL))(
             *(_QWORD *)(*((_QWORD *)this + 12) + 312LL),
             punk) < 0 )
        goto LABEL_26;
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
      v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 12) + 312LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 12) + 312LL));
      v12 = (IUnknown **)*((_QWORD *)this + 12);
      if ( v11 >= 0 )
      {
        IUnknown_Set(v12 + 43, punk);
LABEL_26:
        *(_DWORD *)(*((_QWORD *)this + 12) + 332LL) = 0;
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
        goto LABEL_27;
      }
    }
    else
    {
      if ( !v9 )
        goto LABEL_26;
      v12 = (IUnknown **)*((_QWORD *)this + 12);
    }
    CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)v12, *((struct IPropertyBag **)this + 13));
    goto LABEL_26;
  }
LABEL_27:
  result = (unsigned int)v2;
  *(_DWORD *)(*((_QWORD *)this + 12) + 328LL) = 0;
  return result;
}
