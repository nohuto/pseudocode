/*
 * XREFs of ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800E25DC
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800E1F90 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1800E2790 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800E5C5C (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::_CreateViewWindow(CExplorerBrowser *this, const struct tagRECT *a2, HWND *a3)
{
  _QWORD *v6; // r15
  int v7; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rdx
  unsigned int v9; // ebx
  int v10; // ebx
  __int64 v12; // [rsp+60h] [rbp-39h] BYREF
  __int64 v13; // [rsp+68h] [rbp-31h] BYREF
  int v14; // [rsp+70h] [rbp-29h] BYREF
  __int64 v15; // [rsp+78h] [rbp-21h]
  struct FOLDERSETTINGS *v16; // [rsp+80h] [rbp-19h]
  char *v17; // [rsp+88h] [rbp-11h]
  const struct tagRECT *v18; // [rsp+90h] [rbp-9h]
  _QWORD *v19; // [rsp+98h] [rbp-1h]
  HWND v20; // [rsp+A0h] [rbp+7h] BYREF
  struct FOLDERSETTINGS v21; // [rsp+A8h] [rbp+Fh] BYREF
  struct FOLDERSETTINGS v22; // [rsp+B0h] [rbp+17h] BYREF
  _QWORD v23[2]; // [rsp+B8h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  if ( *((_DWORD *)this + 163)
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v13) >= 0 )
  {
    (*(void (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v13 + 40LL))(
      v13,
      &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
      (char *)this + 616);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v6 = (_QWORD *)((char *)this + 296);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_88e39e80_3578_11cf_ae69_08002b2e1262,
         &v12);
  v8 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 40);
  if ( v7 < 0 )
  {
    v21 = 0LL;
    CExplorerBrowser::_DetermineViewMode(this, v8, &v21);
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct FOLDERSETTINGS *, unsigned __int64, const struct tagRECT *, HWND *))(**((_QWORD **)this + 38) + 72LL))(
                           *((_QWORD *)this + 38),
                           *v6,
                           &v21,
                           ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                           a2,
                           a3);
  }
  else
  {
    v14 = 56;
    v22 = 0LL;
    v15 = *v6;
    v16 = &v22;
    v17 = (char *)this + 16;
    v18 = a2;
    if ( CExplorerBrowser::_DetermineViewMode(this, v8, &v22) )
    {
      v23[0] = 0LL;
      v23[1] = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v12 + 128LL))(v12, v23, 4294967294LL);
      v19 = v23;
    }
    else
    {
      v19 = 0LL;
    }
    if ( (**(int (__fastcall ***)(__int64, GUID *, struct FOLDERSETTINGS *))v12)(
           v12,
           &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
           &v21) < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 136LL))(v12, &v14);
    }
    else
    {
      v9 = (v15 == 0) | 2;
      if ( *((_QWORD *)this + 59) )
        v9 = v15 == 0;
      if ( (unsigned int)IsImmersivePicker(*((IUnknown **)this + 15)) )
        v9 |= 0x10u;
      v10 = (*(__int64 (__fastcall **)(struct FOLDERSETTINGS, char *, __int64, _QWORD, int, UINT, UINT, _QWORD *, const struct tagRECT *, HWND *))(**(_QWORD **)&v21 + 160LL))(
              v21,
              v17,
              v15,
              v9,
              -1074266113,
              v16->fFlags,
              v16->ViewMode,
              v19,
              v18,
              &v20);
      (*(void (__fastcall **)(struct FOLDERSETTINGS))(**(_QWORD **)&v21 + 16LL))(v21);
    }
    if ( v10 >= 0 )
      *a3 = v20;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v10;
}
