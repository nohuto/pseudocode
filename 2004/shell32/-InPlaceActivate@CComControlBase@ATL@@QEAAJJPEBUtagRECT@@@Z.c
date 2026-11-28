/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804CF61C
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804CDA00 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804CDB3C (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804D13DC (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804D13DC (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // ecx
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // eax
  int v14; // edi
  HWND v15; // rcx
  HWND Focus; // rax
  int v17; // ecx
  int v18; // eax
  int v19; // edx
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-39h] BYREF
  __int128 v24; // [rsp+48h] [rbp-31h] BYREF
  HACCEL hAccel[2]; // [rsp+58h] [rbp-21h]
  __int64 v26; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h] BYREF
  int v28; // [rsp+78h] [rbp-1h] BYREF
  __int64 v29; // [rsp+80h] [rbp+7h] BYREF
  __int64 v30; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE v31[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v32[16]; // [rsp+A0h] [rbp+27h] BYREF

  if ( !*((_QWORD *)this + 4) )
    return 0LL;
  v30 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
    this,
    &IID_IOleInPlaceObject,
    &v30);
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 104) & 0x40) == 0 )
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 8);
    v6 = *((_QWORD *)this + 1);
    if ( v6 )
    {
      *((_DWORD *)this + 26) |= 0x20u;
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 144LL))(v6);
      v8 = *((_DWORD *)this + 26);
      if ( v7 )
        v9 = v8 & 0xFFFFFFFD;
      else
        v9 = v8 | 0x102;
      *((_DWORD *)this + 26) = v9;
    }
    else
    {
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteEx,
        (char *)this + 8);
      if ( *((_QWORD *)this + 1) )
        *((_DWORD *)this + 26) |= 0x20u;
      else
        (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
          *((_QWORD *)this + 4),
          &IID_IOleInPlaceSite,
          (char *)this + 8);
    }
  }
  v10 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v10 )
  {
LABEL_23:
    v14 = -2147467259;
    goto LABEL_57;
  }
  *((_DWORD *)this + 26) |= 1u;
  if ( (*((_BYTE *)this + 104) & 4) != 0 )
    goto LABEL_25;
  v28 = 0;
  v11 = *v10;
  if ( (*((_BYTE *)this + 104) & 2) != 0 )
  {
    v12 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v11 + 120))(v10, &v28, v12);
    goto LABEL_25;
  }
  if ( (*((_BYTE *)this + 104) & 0x20) != 0 )
  {
    v12 = 0LL;
    goto LABEL_20;
  }
  v13 = (*(__int64 (**)(void))(v11 + 40))();
  v14 = v13;
  if ( v13 >= 0 )
  {
    if ( !v13 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
LABEL_25:
      *((_DWORD *)this + 26) |= 4u;
      v24 = 0LL;
      *(_OWORD *)hAccel = 0LL;
      v27 = 0LL;
      v26 = 0LL;
      LODWORD(v24) = 32;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 1) + 24LL))(
              *((_QWORD *)this + 1),
              &v23) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, __int128 *))(**((_QWORD **)this + 1)
                                                                                           + 64LL))(
          *((_QWORD *)this + 1),
          &v27,
          &v26,
          v31,
          v32,
          &v24);
        if ( hAccel[0] )
          DestroyAcceleratorTable(hAccel[0]);
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v15 = (HWND)**((_QWORD **)this + 11);
          if ( v15 )
          {
            ShowWindow(v15, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
              SetFocus(**((HWND **)this + 11));
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, _BYTE *))this)(this, v23, v31);
          }
        }
        (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v30 + 56LL))(v30, v31, v32);
      }
      v29 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(*(_QWORD *)this + 8LL))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v29);
      v17 = 0;
      if ( a2 == -4 || !a2 )
        v17 = 1;
      if ( a2 >= -5 && (a2 <= -4 || (unsigned int)(a2 + 1) <= 1) && !*((_QWORD *)this + 6) )
        v17 = 1;
      if ( !v17 )
        goto LABEL_55;
      v18 = *((_DWORD *)this + 26);
      if ( (v18 & 8) != 0 )
        goto LABEL_55;
      *((_DWORD *)this + 26) = v18 | 8;
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 56LL))(*((_QWORD *)this + 1));
      if ( v14 < 0 )
      {
LABEL_56:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v26);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v27);
        goto LABEL_57;
      }
      ATL::CComControlBase::SetControlFocus(this, v19);
      v20 = v29;
      v21 = v27;
      if ( v29 )
      {
        if ( v27 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v27 + 64LL))(v27, v29, 0LL);
          v21 = v27;
          v20 = v29;
        }
        v22 = v26;
        if ( !v26 )
          goto LABEL_51;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v26 + 64LL))(v26, v20, 0LL, v21);
        v21 = v27;
      }
      v22 = v26;
LABEL_51:
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 56LL))(v21, 0LL);
        v22 = v26;
      }
      if ( v22 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 56LL))(v22, 0LL);
LABEL_55:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      v14 = 0;
      goto LABEL_56;
    }
    goto LABEL_23;
  }
LABEL_57:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v30);
  return (unsigned int)v14;
}
