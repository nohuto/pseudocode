/*
 * XREFs of ?IOleInPlaceObject_UIDeactivate@CComControlBase@ATL@@QEAAJXZ @ 0x1804A970C
 * Callers:
 *     ?OnDocWindowActivate@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z @ 0x1804AA5D0 (-OnDocWindowActivate@-$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJH@Z.c)
 *     ?UIDeactivate@CShellFolderViewOC@@UEAAJXZ @ 0x1804ABC10 (-UIDeactivate@CShellFolderViewOC@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComControlBase::IOleInPlaceObject_UIDeactivate(ATL::CComControlBase *this)
{
  int v1; // eax
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+40h] [rbp-9h] BYREF
  _DWORD v6[4]; // [rsp+48h] [rbp-1h] BYREF
  HACCEL hAccel; // [rsp+58h] [rbp+Fh]
  __int64 v8; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v9; // [rsp+70h] [rbp+27h] BYREF
  _BYTE v10[16]; // [rsp+78h] [rbp+2Fh] BYREF
  _BYTE v11[16]; // [rsp+88h] [rbp+3Fh] BYREF

  v1 = *((_DWORD *)this + 26);
  if ( (v1 & 8) != 0 )
  {
    v9 = 0LL;
    v8 = 0LL;
    *((_DWORD *)this + 26) = v1 & 0xFFFFFFF7;
    memset_0(v6, 0, 0x20uLL);
    v3 = *((_QWORD *)this + 1);
    v6[0] = 32;
    if ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 24LL))(v3, v5) )
    {
      (*(void (__fastcall **)(_QWORD, __int64 *, __int64 *, _BYTE *, _BYTE *, _DWORD *))(**((_QWORD **)this + 1) + 64LL))(
        *((_QWORD *)this + 1),
        &v9,
        &v8,
        v11,
        v10,
        v6);
      if ( hAccel )
        DestroyAcceleratorTable(hAccel);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, 0LL, 0LL);
      if ( v9 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 64LL))(v9, 0LL, 0LL);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 1) + 80LL))(*((_QWORD *)this + 1), 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v8);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  }
  return 0LL;
}
