/*
 * XREFs of ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x18043493C
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180432FC0 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804330E8 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x180436398 (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetControlFocus@CComControlBase@ATL@@QEAAHH@Z @ 0x180436398 (-SetControlFocus@CComControlBase@ATL@@QEAAHH@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::InPlaceActivate(ATL::CComControlBase *this, int a2, const struct tagRECT *a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // ecx
  __int64 *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  int v15; // eax
  int v16; // edi
  __int64 v17; // rcx
  HWND v18; // rcx
  HWND Focus; // rax
  __int64 v20; // rax
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // [rsp+40h] [rbp-39h] BYREF
  _DWORD v29[4]; // [rsp+48h] [rbp-31h] BYREF
  HACCEL hAccel; // [rsp+58h] [rbp-21h]
  __int64 v31; // [rsp+68h] [rbp-11h] BYREF
  __int64 v32; // [rsp+70h] [rbp-9h] BYREF
  int v33; // [rsp+78h] [rbp-1h] BYREF
  __int64 v34; // [rsp+80h] [rbp+7h] BYREF
  __int64 v35; // [rsp+88h] [rbp+Fh] BYREF
  _BYTE v36[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v37[16]; // [rsp+A0h] [rbp+27h] BYREF

  if ( !*((_QWORD *)this + 4) )
    return 0LL;
  v6 = *(_QWORD *)this;
  v35 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v6 + 8))(this, &IID_IOleInPlaceObject, &v35);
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
      {
        v11 = v9 & 0xFFFFFFFD;
      }
      else
      {
        v10 = v9 | 2;
        *((_DWORD *)this + 26) = v10;
        v11 = v10 | 0x100;
      }
      *((_DWORD *)this + 26) = v11;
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
  v12 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v12 )
  {
LABEL_23:
    v16 = -2147467259;
    goto LABEL_57;
  }
  *((_DWORD *)this + 26) |= 1u;
  if ( (*((_BYTE *)this + 104) & 4) != 0 )
    goto LABEL_25;
  v33 = 0;
  v13 = *v12;
  if ( (*((_BYTE *)this + 104) & 2) != 0 )
  {
    v14 = 1LL;
LABEL_20:
    (*(void (__fastcall **)(__int64 *, int *, __int64))(v13 + 120))(v12, &v33, v14);
    goto LABEL_25;
  }
  if ( (*((_BYTE *)this + 104) & 0x20) != 0 )
  {
    v14 = 0LL;
    goto LABEL_20;
  }
  v15 = (*(__int64 (**)(void))(v13 + 40))();
  v16 = v15;
  if ( v15 >= 0 )
  {
    if ( !v15 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
LABEL_25:
      *((_DWORD *)this + 26) |= 4u;
      memset_0(v29, 0, 0x20uLL);
      v17 = *((_QWORD *)this + 1);
      v32 = 0LL;
      v31 = 0LL;
      v29[0] = 32;
      if ( !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL))(v17, &v28) )
      {
        (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, _DWORD *))(**((_QWORD **)this + 1) + 64LL))(
          *((_QWORD *)this + 1),
          &v32,
          &v31,
          v36,
          v37,
          v29);
        if ( hAccel )
          DestroyAcceleratorTable(hAccel);
        if ( (*((_BYTE *)this + 104) & 2) == 0 )
        {
          v18 = (HWND)**((_QWORD **)this + 11);
          if ( v18 )
          {
            ShowWindow(v18, 5);
            Focus = GetFocus();
            if ( !IsChild(**((HWND **)this + 11), Focus) )
              SetFocus(**((HWND **)this + 11));
          }
          else
          {
            (**(void (__fastcall ***)(ATL::CComControlBase *, __int64, _BYTE *))this)(this, v28, v36);
          }
        }
        (*(void (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v35 + 56LL))(v35, v36, v37);
      }
      v20 = *(_QWORD *)this;
      v34 = 0LL;
      (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v20 + 8))(
        this,
        &IID_IOleInPlaceActiveObject,
        &v34);
      v21 = 0;
      if ( a2 == -4 || !a2 )
        v21 = 1;
      if ( a2 >= -5 && (a2 <= -4 || (unsigned int)(a2 + 1) <= 1) && !*((_QWORD *)this + 6) )
        v21 = 1;
      if ( !v21 )
        goto LABEL_55;
      v22 = *((_DWORD *)this + 26);
      if ( (v22 & 8) != 0 )
        goto LABEL_55;
      v23 = *((_QWORD *)this + 1);
      *((_DWORD *)this + 26) = v22 | 8;
      v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 56LL))(v23);
      if ( v16 < 0 )
      {
LABEL_56:
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v34);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v31);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v32);
        goto LABEL_57;
      }
      ATL::CComControlBase::SetControlFocus(this, v24);
      v25 = v34;
      v26 = v32;
      if ( v34 )
      {
        if ( v32 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 64LL))(v32, v34, 0LL);
          v26 = v32;
          v25 = v34;
        }
        v27 = v31;
        if ( !v31 )
          goto LABEL_51;
        (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v31 + 64LL))(v31, v25, 0LL, v26);
        v26 = v32;
      }
      v27 = v31;
LABEL_51:
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 56LL))(v26, 0LL);
        v27 = v31;
      }
      if ( v27 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 56LL))(v27, 0LL);
LABEL_55:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 48LL))(*((_QWORD *)this + 4));
      v16 = 0;
      goto LABEL_56;
    }
    goto LABEL_23;
  }
LABEL_57:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v35);
  return (unsigned int)v16;
}
