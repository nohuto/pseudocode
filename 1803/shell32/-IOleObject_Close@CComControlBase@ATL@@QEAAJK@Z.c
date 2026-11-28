/*
 * XREFs of ?IOleObject_Close@CComControlBase@ATL@@QEAAJK@Z @ 0x180434758
 * Callers:
 *     ?Close@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z @ 0x180432920 (-Close@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComControlBase::IOleObject_Close(ATL::CComControlBase *this, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  int v6; // edi
  HWND v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)this;
  v13 = 0LL;
  (*(void (__fastcall **)(ATL::CComControlBase *, GUID *, __int64 *))(v2 + 8))(this, &IID_IOleInPlaceObject, &v13);
  if ( **((_QWORD **)this + 11) )
  {
    v5 = *((_QWORD *)this + 4);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 56LL))(v5, 0LL);
  }
  if ( (*((_BYTE *)this + 104) & 4) == 0
    || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 40LL))(v13), v6 >= 0) )
  {
    v7 = (HWND)**((_QWORD **)this + 11);
    if ( v7 )
    {
      if ( IsWindow(v7) )
        DestroyWindow(**((HWND **)this + 11));
      **((_QWORD **)this + 11) = 0LL;
    }
    if ( (a2 & 0xFFFFFFFD) == 0 && *((char *)this + 104) < 0 )
    {
      v8 = *((_QWORD *)this + 4);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
      v9 = *((_QWORD *)this + 3);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
    }
    v10 = *((_QWORD *)this + 1);
    if ( v10 )
    {
      *((_QWORD *)this + 1) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    *((_DWORD *)this + 26) &= 0xFFFFFFDC;
    v11 = *((_QWORD *)this + 5);
    if ( v11 )
    {
      *((_QWORD *)this + 5) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    v6 = 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
  return (unsigned int)v6;
}
