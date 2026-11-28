/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803EDB40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180005370 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x1803EE2B4 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803EF1AC (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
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
  __int64 v11; // r8
  int v12; // eax
  IUnknown **v13; // rcx
  __int64 result; // rax
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  BOOL value; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = *((_QWORD *)this + 12);
    v4 = 0LL;
    v2 = -2147467259;
    *(_DWORD *)(v3 + 340) = 1;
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
    v7 = *(_QWORD *)(*((_QWORD *)this + 12) + 352LL);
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
      && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 12) + 344LL)) )
    {
      if ( !v6 && !*((_DWORD *)this + 23) && v9 )
        goto LABEL_26;
      if ( v9 )
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(
          *((CReadingPaneModuleHost **)this + 12),
          *((struct IPropertyBag **)this + 13));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v10, (__int64)&Shell32_ReadingPaneModule_Load_Start, v11);
      if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*((_QWORD *)this + 12) + 320LL) + 24LL))(
             *(_QWORD *)(*((_QWORD *)this + 12) + 320LL),
             punk) < 0 )
        goto LABEL_26;
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
      v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 12) + 320LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 12) + 320LL));
      v13 = (IUnknown **)*((_QWORD *)this + 12);
      if ( v12 >= 0 )
      {
        IUnknown_Set(v13 + 44, punk);
LABEL_26:
        *(_DWORD *)(*((_QWORD *)this + 12) + 340LL) = 0;
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
        goto LABEL_27;
      }
    }
    else
    {
      if ( !v9 )
        goto LABEL_26;
      v13 = (IUnknown **)*((_QWORD *)this + 12);
    }
    CReadingPaneModuleHost::_UnloadCurrentPreviewer((CReadingPaneModuleHost *)v13, *((struct IPropertyBag **)this + 13));
    goto LABEL_26;
  }
LABEL_27:
  result = (unsigned int)v2;
  *(_DWORD *)(*((_QWORD *)this + 12) + 336LL) = 0;
  return result;
}
