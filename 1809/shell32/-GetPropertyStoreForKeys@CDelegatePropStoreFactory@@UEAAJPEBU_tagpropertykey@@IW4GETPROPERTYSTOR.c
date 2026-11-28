/*
 * XREFs of ?GetPropertyStoreForKeys@CDelegatePropStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804572A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804580B4 (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 */

__int64 __fastcall CDelegatePropStoreFactory::GetPropertyStoreForKeys(
        CDelegatePropStoreFactory *this,
        const struct _tagpropertykey *a2,
        __int64 a3,
        enum GETPROPERTYSTOREFLAGS a4,
        const struct _GUID *a5,
        void **a6)
{
  int v8; // ebx
  struct IPropertyStore *v10; // [rsp+40h] [rbp-38h] BYREF

  v10 = 0LL;
  *a6 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, __int64, _QWORD, GUID *, struct IPropertyStore **))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         a2,
         a3,
         (unsigned int)a4,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10);
  if ( v8 >= 0 )
    v8 = CDelegatePropStoreFactory::_AggregatePropStore(this, v10, a4, a5, a6);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
  return (unsigned int)v8;
}
