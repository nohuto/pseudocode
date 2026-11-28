/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1803ECDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18000C0D0 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003E97C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x1803ED5A4 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1803EE4D8 (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v2; // ebp
  __int64 v3; // rax
  CMarshaledInterface *v4; // rcx
  BOOL v5; // edi
  __int64 v6; // rdx
  HRESULT v7; // eax
  BOOL v8; // esi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  IUnknown **v12; // rcx
  __int64 result; // rax
  IUnknown *punk; // [rsp+30h] [rbp-38h] BYREF
  BOOL value; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = *((_QWORD *)this + 12);
    v4 = (CReadingPaneHostUpdateWorkItem *)((char *)this + 72);
    *(_DWORD *)(v3 + 340) = 1;
    punk = 0LL;
    if ( *(_QWORD *)v4 )
    {
      v2 = CMarshaledInterface::_Unmarshal(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk, 1);
      if ( v2 >= 0 )
      {
        v5 = 0;
        v6 = *(_QWORD *)(*((_QWORD *)this + 12) + 352LL);
        if ( v6 )
        {
          if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))punk->lpVtbl[2].AddRef)(
                 punk,
                 v6,
                 0x10000000LL,
                 &value) >= 0 )
            v5 = value;
        }
        else
        {
          v5 = 1;
        }
        v7 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", &value);
        v8 = value;
        if ( v7 < 0 )
          v8 = 0;
        if ( (unsigned int)IsReadingPaneEnabled()
          && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 12) + 344LL)) )
        {
          if ( !v5 && !*((_DWORD *)this + 23) && v8 )
            goto LABEL_26;
          if ( v8 )
            CReadingPaneModuleHost::_UnloadCurrentPreviewer(
              *((CReadingPaneModuleHost **)this + 12),
              *((struct IPropertyBag **)this + 13));
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            McTemplateU0(v9, &Shell32_ReadingPaneModule_Load_Start, v10);
          if ( (*(int (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(*((_QWORD *)this + 12) + 320LL) + 24LL))(
                 *(_QWORD *)(*((_QWORD *)this + 12) + 320LL),
                 punk) < 0 )
            goto LABEL_26;
          PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
          v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 12) + 320LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 12) + 320LL));
          v12 = (IUnknown **)*((_QWORD *)this + 12);
          if ( v11 >= 0 )
          {
            IUnknown_Set(v12 + 44, punk);
            goto LABEL_26;
          }
        }
        else
        {
          if ( !v8 )
            goto LABEL_26;
          v12 = (IUnknown **)*((_QWORD *)this + 12);
        }
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(
          (CReadingPaneModuleHost *)v12,
          *((struct IPropertyBag **)this + 13));
      }
    }
    else
    {
      v2 = -2147467259;
    }
LABEL_26:
    *(_DWORD *)(*((_QWORD *)this + 12) + 340LL) = 0;
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
  }
  result = (unsigned int)v2;
  *(_DWORD *)(*((_QWORD *)this + 12) + 336LL) = 0;
  return result;
}
