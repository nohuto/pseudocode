/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804A9A40
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804A7F00 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804A8038 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804AB6EC (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x1804AB6EC (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // eax
  int v15; // edi
  __int64 v16; // rcx
  HWND v17; // rcx
  HWND Focus; // rax
  __int64 v19; // rax
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // [rsp+40h] [rbp-39h] BYREF
  _DWORD v28[4]; // [rsp+48h] [rbp-31h] BYREF
  HACCEL hAccel; // [rsp+58h] [rbp-21h]
  __int64 v30; // [rsp+68h] [rbp-11h] BYREF
  __int64 v31; // [rsp+70h] [rbp-9h] BYREF
  int v32; // [rsp+78h] [rbp-1h] BYREF
  __int64 v33; // [rsp+80h] [rbp+7h] BYREF
  __int64 v34; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE v35[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v36[16]; // [rsp+A0h] [rbp+27h] BYREF

  if ( !*((_QWORD *)this + 4) )
    return 0LL;
  v6 = *(_QWORD *)this;
  v34 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v6 + 8))(this, &IID_IOleInPlaceObject, &v34);
  if ( (*((_BYTE *)this + 104) & 1) == 0 )
  {
    if ( (*((_BYTE *)this + 104) & 0x40) == 0 )
      (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 4))(
        *((_QWORD *)this + 4),
        &IID_IOleInPlaceSiteWindowless,
        (char *)this + 8);
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      *((_DWORD *)this + 26) |= 0x20u;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 144LL))(v7);
      v9 = *((_DWORD *)this + 26);
      if ( v8 )
        v10 = v9 & 0xFFFFFFFD;
      else
        v10 = v9 | 0x102;
      *((_DWORD *)this + 26) = v10;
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
  v11 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v11 )
  {
LABEL_23:
    v15 = -2147467259;
    goto LABEL_57;
  }
  *((_DWORD *)this + 26) |= 1u;
  if ( (*((_BYTE *)this + 104) & 4) != 0 )
    goto LABEL_25;
  v32 = 0;
  v12 = *v11;
  if ( (*((_BYTE *)this + 104) & 2) != 0 )
  {
    v13 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v12 + 120))(v11, &v32, v13);
    goto LABEL_25;
  }
  if ( (*((_BYTE *)this + 104) & 0x20) != 0 )
  {
    v13 = 0LL;
    goto LABEL_20;
  }
  v14 = (*(__int64 (**)(void))(v12 + 40))();
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( !v14 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
LABEL_25:
      *((_DWORD *)this + 26) |= 4u;
      memset_0(v28, 0, 0x20uLL);
      v16 = *((_QWORD *)this + 1);
      v31 = 0LL;
      v30 = 0LL;
      v28[0] = 32;
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v27) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, _DWORD *))(**((_QWORD **)this + 1) + 64LL))(
          *((_QWORD *)this + 1),
          &v31,
          &v30,
          v35,
          v36,
          v28);
        if ( hAccel )
          DestroyAcceleratorTable(hAccel);
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v17 = (HWND)**((_QWORD **)this + 11);
          if ( v17 )
          {
            ShowWindow(v17, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
              SetFocus(**((HWND **)this + 11));
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, _BYTE *))this)(this, v27, v35);
          }
        }
        (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v34 + 56LL))(v34, v35, v36);
      }
      v19 = *(_QWORD *)this;
      v33 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v19 + 8))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v33);
      v20 = 0;
      if ( a2 == -4 || !a2 )
        v20 = 1;
      if ( a2 >= -5 && (a2 <= -4 || (unsigned int)(a2 + 1) <= 1) && !*((_QWORD *)this + 6) )
        v20 = 1;
      if ( !v20 )
        goto LABEL_55;
      v21 = *((_DWORD *)this + 26);
      if ( (v21 & 8) != 0 )
        goto LABEL_55;
      v22 = *((_QWORD *)this + 1);
      *((_DWORD *)this + 26) = v21 | 8;
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 56LL))(v22);
      if ( v15 < 0 )
      {
LABEL_56:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v33);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v31);
        goto LABEL_57;
      }
      ATL::CComControlBase::SetControlFocus(this, v23);
      v24 = v33;
      v25 = v31;
      if ( v33 )
      {
        if ( v31 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 64LL))(v31, v33, 0LL);
          v25 = v31;
          v24 = v33;
        }
        v26 = v30;
        if ( !v30 )
          goto LABEL_51;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v30 + 64LL))(v30, v24, 0LL, v25);
        v25 = v31;
      }
      v26 = v30;
LABEL_51:
      if ( v25 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 56LL))(v25, 0LL);
        v26 = v30;
      }
      if ( v26 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 56LL))(v26, 0LL);
LABEL_55:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      v15 = 0;
      goto LABEL_56;
    }
    goto LABEL_23;
  }
LABEL_57:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v34);
  return (unsigned int)v15;
}
