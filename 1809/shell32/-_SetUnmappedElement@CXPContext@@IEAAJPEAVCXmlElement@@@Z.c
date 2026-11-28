/*
 * XREFs of ?_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z @ 0x18046B0EC
 * Callers:
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x180467D60 (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXPContext::_SetUnmappedElement(CXPContext *this, struct CXmlElement *a2)
{
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  *((_QWORD *)this + 2) = a2;
  v3 = *((_QWORD *)this + 6);
  v4 = 0;
  if ( v3 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, _QWORD))(*(_QWORD *)v3 + 32LL))(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v7) >= 0 )
    {
      v6 = 0LL;
      v4 = (**v7)(v7, &IID_CUnmappedXmlStorage, &v6);
      if ( v4 >= 0 )
        *((_QWORD *)this + 2) = *(_QWORD *)(v6 + 16);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v6);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  }
  return (unsigned int)v4;
}
