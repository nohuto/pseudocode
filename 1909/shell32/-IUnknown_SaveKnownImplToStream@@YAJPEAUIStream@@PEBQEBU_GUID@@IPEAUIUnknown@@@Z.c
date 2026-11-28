/*
 * XREFs of ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x18019C3D4
 * Callers:
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x18019D480 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x18019C948 (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 */

__int64 __fastcall IUnknown_SaveKnownImplToStream(
        IStream *pstm,
        const struct _GUID *const *a2,
        __int64 a3,
        struct IUnknown *a4)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  const struct _GUID *const *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID pv; // [rsp+28h] [rbp-20h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_00000109_0000_0000_c000_000000000046,
         &v9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v9 + 24LL))(v9, &pv);
    if ( v5 >= 0 )
    {
      if ( (unsigned int)IsExpectedCLSID(v7, v6, &pv) )
      {
        v5 = IStream_Write(pstm, &pv, 0x10u);
        if ( v5 >= 0 )
          v5 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v9 + 48LL))(v9, pstm, 1LL);
      }
      else
      {
        v5 = -2147024809;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
