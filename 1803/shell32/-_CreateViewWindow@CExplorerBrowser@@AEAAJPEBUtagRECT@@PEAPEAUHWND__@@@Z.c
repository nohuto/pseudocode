/*
 * XREFs of ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B41C0
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800B3CC4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1800B4D74 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800D9978 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_CreateViewWindow(CExplorerBrowser *this, const struct tagRECT *a2, HWND *a3)
{
  _QWORD *v6; // r15
  int v7; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // ebx
  __int64 v13; // [rsp+60h] [rbp-39h] BYREF
  __int64 v14; // [rsp+68h] [rbp-31h] BYREF
  int v15; // [rsp+70h] [rbp-29h] BYREF
  __int64 v16; // [rsp+78h] [rbp-21h]
  struct FOLDERSETTINGS *v17; // [rsp+80h] [rbp-19h]
  char *v18; // [rsp+88h] [rbp-11h]
  const struct tagRECT *v19; // [rsp+90h] [rbp-9h]
  _QWORD *v20; // [rsp+98h] [rbp-1h]
  HWND v21; // [rsp+A0h] [rbp+7h] BYREF
  struct FOLDERSETTINGS v22; // [rsp+A8h] [rbp+Fh] BYREF
  struct FOLDERSETTINGS v23; // [rsp+B0h] [rbp+17h] BYREF
  _QWORD v24[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  if ( *((_DWORD *)this + 163)
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v14) >= 0 )
  {
    (*(void (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v14 + 40LL))(
      v14,
      &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
      (char *)this + 616);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v6 = (_QWORD *)((char *)this + 296);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_88e39e80_3578_11cf_ae69_08002b2e1262,
         &v13);
  v8 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 40);
  if ( v7 < 0 )
  {
    v22 = 0LL;
    CExplorerBrowser::_DetermineViewMode(this, v8, &v22);
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct FOLDERSETTINGS *, unsigned __int64, const struct tagRECT *, HWND *))(**((_QWORD **)this + 38) + 72LL))(
                           *((_QWORD *)this + 38),
                           *v6,
                           &v22,
                           ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                           a2,
                           a3);
  }
  else
  {
    v15 = 56;
    v23 = 0LL;
    v16 = *v6;
    v17 = &v23;
    v18 = (char *)this + 16;
    v19 = a2;
    if ( CExplorerBrowser::_DetermineViewMode(this, v8, &v23) )
    {
      v24[0] = 0LL;
      v24[1] = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v13 + 128LL))(v13, v24, 4294967294LL);
      v20 = v24;
    }
    else
    {
      v20 = 0LL;
    }
    if ( (**(int (__fastcall ***)(__int64, GUID *, struct FOLDERSETTINGS *))v13)(
           v13,
           &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
           &v22) < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 136LL))(v13, &v15);
    }
    else
    {
      if ( v16 )
      {
        v9 = 0;
        v10 = 2;
      }
      else
      {
        v9 = 1;
        v10 = 3;
      }
      if ( *((_QWORD *)this + 59) )
        v10 = v9;
      if ( (unsigned int)IsImmersivePicker(*((IUnknown **)this + 15)) )
        v10 |= 0x10u;
      v11 = (*(__int64 (__fastcall **)(struct FOLDERSETTINGS, char *, __int64, _QWORD, int, UINT, UINT, _QWORD *, const struct tagRECT *, HWND *))(**(_QWORD **)&v22 + 160LL))(
              v22,
              v18,
              v16,
              v10,
              -1074266113,
              v17->fFlags,
              v17->ViewMode,
              v20,
              v19,
              &v21);
      (*(void (__fastcall **)(struct FOLDERSETTINGS))(**(_QWORD **)&v22 + 16LL))(v22);
    }
    if ( v11 >= 0 )
      *a3 = v21;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
