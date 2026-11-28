/*
 * XREFs of ?_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z @ 0x18046CA9C
 * Callers:
 *     ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x1804696C0 (-InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18006BC10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  }
  return (unsigned int)v4;
}
